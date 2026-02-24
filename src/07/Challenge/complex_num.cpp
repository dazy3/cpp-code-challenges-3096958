#include "complex_num.h"

complex_num::complex_num(double r, double i): real(r), img(i){
    // Write your code here
    // std::cout << "Created complex number: " 
    //     << real 
    //     << (img >= 0.0 ? "+" : "")
    //     << img 
    //     << "i" 
    //     << std::endl;
}

complex_num complex_num::operator +(complex_num w){
    // Write your code here
    // std::cout << "Check: " 
    //     << real << "+(" << w.real
    //     << ")\n( "
    //     << img << "+ (" << w.img
    //     << ")i )" 
    //     << std::endl;
    complex_num z(real+w.real, img+w.img);
    return z;
}

complex_num complex_num::operator -(complex_num w){
    // Write your code here
    // std::cout << "Check: " 
    //     << real << "-(" << w.real
    //     << ")\n( "
    //     << img << "- (" << w.img
    //     << ")i )" 
    //     << std::endl;
    complex_num z(real-w.real, img-w.img);
    return z;
}

complex_num complex_num::operator *(complex_num w){
    // Write your code here
    // (ac-bd) + i(ad+bc)
    // std::cout << "Check: " 
    //     << real << "-(" << w.real
    //     << ")\n( "
    //     << img << "- (" << w.img
    //     << ")i )" 
    //     << std::endl;
    complex_num z(real*w.real - img*w.img, real*w.img + img*w.real);
    return z;
}

complex_num complex_num::operator /(complex_num w){
    // Write your code here
    // ((ac+bd)/(c^2+d^2)) + i((bc-ad)/(c^2+d^2))
    complex_num z( ((real*w.real + img*w.img) / (w.real*w.real + w.img*w.img))
                    + ((img*w.real - real*w.img) / (w.real*w.real + w.img*w.img))
                );
    return z;
}

void complex_num::print(std::ostream &os){
    // Write your code here
    os << real 
        << (img >= 0.0 ? "+" : "")
        << img 
        << "i" 
        << std::flush;
}