#include "libs/std_lib.hpp"

void STANDARD::initAll(SemanticAnalyzer* sa) {
    STANDARD::initGlobalFunctions(sa);
    STANDARD::initGlobalMethods(sa);
}

void STANDARD::initGlobalFunctions(SemanticAnalyzer* sa) {
    for (size_t i = 0; i < STANDARD::globalFuncRetTypes.size(); ++i) {
        Symbol symb = {
            .data_type_ = Symbol::DataType::NIL,
            .return_types_ = STANDARD::globalFuncRetTypes[i],
        };

        sa->scopes_.front()->add_into_symbols(STANDARD::globalFuncNames[i], symb);
    }
}

void STANDARD::initGlobalMethods(SemanticAnalyzer* sa) {
    for (size_t i = 0; i < STANDARD::globalMethodRetTypes.size(); ++i) {
        Symbol parent_symb = {
            .data_type_ = Symbol::DataType::NIL,
            .name_ = STANDARD::globalIdentNames[i],
        };

        parent_symb.members_.reserve(STANDARD::globalMethodNames[i].size());

        for (size_t j = 0; j < STANDARD::globalMethodNames[i].size(); ++j) {
            Symbol method_symb = {
                .data_type_ = STANDARD::globalMethodRetTypes[i][j],
                .name_ = STANDARD::globalMethodNames[i][j],
            };

            method_symb.return_types_.push_back(STANDARD::globalMethodRetTypes[i][j]);
            parent_symb.members_[STANDARD::globalMethodNames[i][j]] = method_symb;
        }

        sa->scopes_.front()->add_into_symbols(STANDARD::globalIdentNames[i], parent_symb);
    }
}

void STANDARD::initMethodsFor(Symbol* s) {
    if (!s) { return; }

    if (s->data_type_ == Symbol::DataType::STRING) {
        for (size_t i = 0; i < STANDARD::globalIdentNames.size(); ++i) {
            if (STANDARD::globalIdentNames[i] == "string") {
                for (size_t j = 0; j < STANDARD::globalMethodNames[i].size(); ++j) {
                    Symbol it_symb = {
                        .data_type_ = STANDARD::globalMethodRetTypes[i][j],
                        .name_ = STANDARD::globalMethodNames[i][j],
                    };

                    it_symb.return_types_.push_back(STANDARD::globalMethodRetTypes[i][j]);
                    s->members_[STANDARD::globalMethodNames[i][j]] = it_symb;
                }
            }
        }
    }
}
