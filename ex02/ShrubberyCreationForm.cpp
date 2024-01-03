#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : Form("Shrubbery Creation Form", 145, 137)
{
    // CLASS("Constructor", "ShrubberyCreationForm");
    this->target = "No defined targets";
}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target1) : Form("Shrubbery Creation Form", 145, 137)
{
    this->target = target1;
    // CLASS("Constructor", "ShrubberyCreationForm with input target");
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
    CLASS("Destructor", "ShrubberyCreationForm");
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other)
{
    CLASS("Constructor by copy", "ShrubberyCreationForm");
    if (this == &other)
        return ;
    this->target = other.target;
}


ShrubberyCreationForm& ShrubberyCreationForm::operator= (const ShrubberyCreationForm& other)
{
    CLASS("Operand = Constructor", "ShrubberyCreationForm");
    if (this == &other)
        return (*this);
    this->target = other.target;
    return (*this);
}

void ShrubberyCreationForm::execute(Bureaucrat const & executor) const
{
    if (!isSignedForm()) 
    {
		throw Form::FormNotSigned();
	}
	else if (executor.getRank() > this->getExecuteGrade()) 
    {
		throw Form::GradeTooLowException();
	}
    std::string filename = target + "_shrubbery";
    std::ofstream file(filename.c_str());
    if (file.is_open()) 
    {
        file << "ASCII art of shrubbery" << std::endl;
        file << "                      ___" << std::endl;
        file << "                _,-'\"\"   \"\"\"\"`--." << std::endl;
        file << "             ,-'          __,,-- \\" << std::endl;
        file << "           ,\'    __,--\"\"\"\"dF      )" << std::endl;
        file << "          /   .-\"Hb_,--\"\"dF      /" << std::endl;
        file << "        ,\'       _Hb ___dF\"-._,-'" << std::endl;
        file << "      ,'      _,-\"\"\"\"   \"\"--..__" << std::endl;
        file << "     (     ,-'                  `." << std::endl;
        file << "      `._,'     _   _             ;" << std::endl;
        file << "       ,'     ,' `-'Hb-.___..._,-'" << std::endl;
        file << "       \\    ,'\"Hb.-\'HH`-.dHF\"" << std::endl;
        file << "        `--\'   \"Hb  HH  dF\"" << std::endl;
        file << "                \"Hb HH dF" << std::endl;
        file << "                 \"HbHHdF" << std::endl;
        file << "                  |HHHF" << std::endl;
        file << "                  |HHH|" << std::endl;
        file << "                  |HHH|" << std::endl;
        file << "                  |HHH|" << std::endl;
        file << "                  |HHH|" << std::endl;
        file << "                  dHHHb" << std::endl;
        file << "                .dFd|bHb.               o" << std::endl;
        file << "      o       .dHFdH|HbTHb.          o /" << std::endl;
        file << "\\  Y  |  \\__,dHHFdHH|HHhoHHb.__Krogg  Y" << std::endl;
        file << "##########################################" << std::endl;
        file.close();
    } 
    else 
    {
        throw ShrubberyCreationForm::OpenShrubberyError();
        std::cout << "Failed to create file: " << filename << std::endl;
    }

}

const char* ShrubberyCreationForm::OpenShrubberyError::what() const throw()
{
	return ("Couldn't open the file.");
}
