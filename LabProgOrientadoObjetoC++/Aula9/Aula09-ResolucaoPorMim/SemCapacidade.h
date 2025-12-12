#ifndef SEMCAPACIDADE_H
#define SEMCAPACIDADE_H

#include <stdexcept>
using namespace std;

class  SemCapacidade : public logic_error {
    public:
    SemCapacidade(string mensagem);
    virtual ~SemCapacidade();
};

#endif