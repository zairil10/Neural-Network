#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// This program demonstrates how a neuron works in a neural network.
// A single neuron's output shows how strongly it fires for the current input.
/* Output basis:
 *   High       -> Pattern is recognized
 *   Low        -> Pattern is not recognized
 *   In-between -> Pattern is partially recognized
 */



/* Activation function -> ReLU
 *   f(x) = max(0, x), where x is the input to the activation function
 *   (the neuron's weighted sum plus bias).
 *   $f(x) = \begin{cases} x & \text{if } x > 0 \\ 0 & \text{if } x \le 0 \end{cases}$
 */

/* Neuron output
 * Formula:
 *   output = f(w_1*x_1 + ... + w_n*x_n + b), where
 *   f   is the activation function
 *   x_i is the i-th input
 *   w_i is the weight for the i-th input
 *   b   is the bias
 */

//Activation function
//ReLU neurons adds one bend and if we stack it it can learn complex
//patterns(curved)
double ReLU(double x){
  return max(x,0.0); 
}

class Neuron{
    private:
      vector<double> weights;
      double bias;

    public:
      //Constructor
      Neuron(const vector<double>& initialW, double initialB) : weights(initialW),bias(initialB){}
      
      //Forward Propagation -> Where the input function goes to the hidden
      //neural layer
      double forward(const vector<double>& in, double (*activationFunc)(double)){
          if(in.size() != weights.size()){
            cout << "Input size doesnt much with weight size\n";
          }
        
          double wSum = 0.0;
          //Formula for a single neuron (line 22-29)
          for(size_t i=0; i < in.size(); i++){
             wSum +=in[i] * weights[i];
          }
            wSum+=bias;

        return activationFunc(wSum);
      }
};

int main(){
  //test case
  vector<double> weights = {0.2,3.2,0.5};
  double bias = 0.9;
  vector<double> in = {1.0,0.2,-1.0};
  Neuron neuron(weights,bias);

  double output = neuron.forward(in, ReLU);
  cout << "Output of ReLU: " << output << '\n';
  
  return 0;
}




