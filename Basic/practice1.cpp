

struct Rectangle
{
    int length;
    int breadth;
};

void initialize(struct Rectangle *r, int l, int b)
{

    r->length = l;
    r->breadth = b;
}

void changeLength(struct Rectangle *r, int l)
{

    r->length = l;
}

int calculateArea(struct Rectangle rect)
{

    return rect.length * rect.breadth;
}

int main()
{

    struct Rectangle rec;
    initialize(&rec,12,5);
    changeLength(&rec,8);
    calculateArea(rec);
    return 0;
}
