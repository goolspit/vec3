class myvector{
    private:
    struct tri_coordinate{
        float x,y,z;
    }coordinate;
    public:
    myvector(float x,float y,float z){
        coordinate.x=x;
        coordinate.y=y;
        coordinate.z=z;
    }
    myvector operator+(const myvector& other){
        return myvector(coordinate.x+other.coordinate.x,coordinate.y+other.coordinate.y,coordinate.z+other.coordinate.z);
    }
    myvector numeral_product(const float& other){
        return myvector(this->coordinate.x*other,this->coordinate.y*other,this->coordinate.z*other);
    }
    float operator*(const myvector& other){
        return (coordinate.x*other.coordinate.x)+(coordinate.y*other.coordinate.y)+(coordinate.z*other.coordinate.z);
    }
    myvector operator^(const myvector& other){
        return myvector(
            ((coordinate.y*other.coordinate.z)-(coordinate.z*other.coordinate.y)),
            ((coordinate.z*other.coordinate.x)-(coordinate.x*other.coordinate.z)),
            ((coordinate.x*other.coordinate.y)-(coordinate.y*other.coordinate.x)))
            ;
    }
    float length_squared(){
        return ((this->coordinate.x*this->coordinate.x)
        +(this->coordinate.y*this->coordinate.y)
        +(this->coordinate.z*this->coordinate.z));
    }
};