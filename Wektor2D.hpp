class Wektor2D
{
    double w1, w2;

public:
    Wektor2D()
    {

        w1 = 0;
        w2 = 0;
    }

    Wektor2D(double x, double y)
    {
        w1 = x;
        w2 = y;
    }
    void   setX(double x) { w1 = x; }
    double getX() const { return w1; }

    void   setY(double y) { w2 = y; }
    double getY() const { return w2; }

    Wektor2D operator+(const Wektor2D& other) const
    {
        return Wektor2D(w1 + other.w1, w2 + other.w2);
    }

    double operator*(const Wektor2D& other) const { return w1 * other.w1 + w2 * other.w2; }
};