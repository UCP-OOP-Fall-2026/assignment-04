#include "AccessModes.h"
#include <iostream>

Base::Base(int pub, int prot, int priv)
    : publicVar(pub), protectedVar(prot), privateVar(priv) {}

void PublicDerived::testAccess() {
    // TODO: Access publicVar and protectedVar; comment out privateVar with explanation
}

void ProtectedDerived::testAccess() {
    // TODO: Access publicVar and protectedVar; comment out privateVar with explanation
}

void PrivateDerived::testAccess() {
    // TODO: Access publicVar and protectedVar; comment out privateVar with explanation
}
