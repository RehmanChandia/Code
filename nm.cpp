Derived2::Derived2(int a, int b, int c)
    : Base(a), Derived1(b);
{
    this->c = c;
    cout << "Derived2 Constructor" << endl;
}