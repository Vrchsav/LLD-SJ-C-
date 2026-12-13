#include "vechicle_factory/v_f_type/luxfactory.h"
#include "vechicle_factory/v_f_type/ordinaryfactory.h"

int main() {
    luxfactory luxuryFactory;
    vechicle* bmw = luxuryFactory.create_vechicle("BMW");

    if (bmw != nullptr) {
        bmw->avg();
        delete bmw;
    }

    ordinaryfactory ordinaryFactory;
    vechicle* hundai = ordinaryFactory.create_vechicle("hundai");

    if (hundai != nullptr) {
        hundai->avg();
        delete hundai;
    }
}