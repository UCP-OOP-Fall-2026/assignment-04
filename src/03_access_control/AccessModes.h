#ifndef ACCESS_MODES_H
#define ACCESS_MODES_H

class Base {
public:
    int publicVar;

protected:
    int protectedVar;

private:
    int privateVar;

public:
    Base(int pub = 1, int prot = 2, int priv = 3);
};

class PublicDerived : public Base {
public:
    void testAccess();
};

class ProtectedDerived : protected Base {
public:
    void testAccess();
};

class PrivateDerived : private Base {
public:
    void testAccess();
};

#endif // ACCESS_MODES_H
