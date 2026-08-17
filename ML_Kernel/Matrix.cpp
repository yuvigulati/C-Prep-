#include <iostream>
#include <string>

using namespace std;
class Matrix {

    private:
        size_t rows;
        size_t cols;
        vector <float> data_;
    
    public:
        Matrix(size_t rows, size_t cols);

        size_t rows() const ;
        size_t cols() const ;

        float& at(size_t row, size_t col);
        const float& at(size_t row, size_t col) const;

        void fill(float value);
        void print() const;
};