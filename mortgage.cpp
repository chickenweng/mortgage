#include <iostream>
#include <string>
#include <cstdint>

int main(int argc, char *argv[])
{
    using namespace std;
    if(argc != 4)
    {
        cout << "Usage: ./mortgage <principal> <annual rate> <budgeted monthly payment>\n";
        return 1;
    }

    double principal = std::stof(argv[1]);
    double annualRate = std::stof(argv[2]);
    double budget = std::stof(argv[3]);
    double monthlyRate = annualRate / 1200;
    double remainingPrincipal = principal;
    double totalInterest = 0;
    double thisMonthInterest = 0;
    uint16_t months = 0;

    cout << "\nSTARTING POINT:\n\tPrincipal: $" << principal << \
        "\n\tAnnual Rate: " << annualRate << \
        "%\n\tMonthly Rate (APR/12): " << monthlyRate*100 << \
        "%\n\tMonthly Payment: $" << budget << "\n";

    while(remainingPrincipal > 0 && months < 600)
    {
        months++;
        thisMonthInterest = remainingPrincipal * monthlyRate;
        totalInterest += thisMonthInterest;
        remainingPrincipal += thisMonthInterest;
        remainingPrincipal -= budget;
        cout << "\tMonth " << months << ":\n" << \
            "\t\tMonth's Interest: $" << thisMonthInterest << "\n"\
            "\t\tPrincipal Remaining: $" << remainingPrincipal <<  "\n" \
            "\t\tPrincipal Payment: $" << (budget - thisMonthInterest) << "\n";
    }

    if(remainingPrincipal > 0)
    {
        cout << "You have failed to pay this off in under 50 years\n";
        return 1;
    }

    cout << "Total interest = $" << totalInterest << "\n";
    cout << "Months to pay off = " << months << "\n";
    return 0;
}
