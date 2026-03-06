#include <bits/stdc++.h>
#include <omp.h>
#include <random>
#include <cmath>
#include <ctime>

//using weight He intialisation as we are going to use ReLU actvation function for hidden layers:
int he_intialisation(int features, std::mt19937& gen)
{
    double n_in = static_cast<double>(features);

    //now define the standard deviatidouble std_dev = std::sqrt(2.0/features);

    std::normal_distribution<double> distribution(0.0, std_dev);

    return distribution(gen);
}

int main()
{
    //lets assume for now we are importing a dataset(data).

    //now lets define how many features are we considering from the dataset to be counted upon as neurons for the i/p layer:
    int features; //we will later define it from the data.
    int hidden_lyrs; //we will also work on this later to understand how many would be needed dynamically.

    //now lets declare the weight matrix:
    std::vector<vector<double> > weight_matrix;


    //defining the weight matrix for hidden layer:
    for(int i = 0; i<features; i++)
    {
        vector<int> v;
        for(int j = 0; j<hidden_lyrs; j++)
        {
            v.push_back(he_intialisation(features, gen));
        }
        weight_matrix.push_back(v);
    }

    //define seed for gaussian generation:
    std::mt19937 gen(static_cast<unsigned int>(std::time(0)));


    return 0;
}