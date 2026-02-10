#include <iostream>
#include <fstream>
#include <filesystem>

int main() {
    std::cout << "Current working directory: " 
    << std::filesystem::current_path() << std::endl;
    
    std::ofstream file("sample.txt",std :: ios:: app);
    file<<"old text"<<std::endl;
    file<< "new text";
    file.close();
    return 0;
}
