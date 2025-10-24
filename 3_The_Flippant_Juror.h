#pragma once
//A three - man jury has two members each of whom independently has probability p of making the correct decision and a third member who flips a coin for each decision(majority rules).A one - man jury has probability p of making the correct decision.

//solution
//Let’s consider the cases in which the three - man jury makes a correct decision using majority rules(at least two of them must make correct decisions).Let us refer to the member who flips a coin for the decision as the flippant juror and the other two members as serious jurors.The possible cases are as follows :

//probability equation is=p^2+2(p-p^2)*0.5;

#include <iostream>
#include <cmath> // for abs

using namespace std;

class JuryComparison {
private:
	double p;
public:
	JuryComparison(double prob) {
		p = prob;
	}
	double threeManJuryProbability() {
		return p * p + 2*(p - p * p) * 0.5;
	}
	double oneManJuryProbability() {
		return p;
	}
	void displayResults() {
		double threeManProb = threeManJuryProbability();
		double oneManProb = oneManJuryProbability();
		cout << "Probability of correct decision 3man jury: " << threeManProb << endl;
		cout << "Probability of correct decision 1man jury: " << oneManProb << endl;
		if(abs(threeManProb - oneManProb) < 1e-9) {
			cout << "Both juries have the same probability of making a correct decision." << endl;
		}
		else {
			cout << "=>probability differs" << endl;
		}
	}

};

inline void The_Flippant_Juror() {
	double p;
	cout << "Enter the probability p (0 < p < 1): ";
	cin >> p;
	JuryComparison jc(p);
	jc.displayResults();
}