#include <iostream>
using namespace std;
class Publicacion{
    protected:
     string titulo;
     string autor;
     int    año;
public:
    Publicacion(string t, string a, int y) : titulo(t), autor(a), año(y) {}
    virtual int diasPrestamo() const = 0;
    virtual void imprimir() const{
        cout << titulo << " por " << autor << " (" << año << ")" << endl;
        cout << "Dias de prestamo: " << diasPrestamo() << endl;
    }
    string getTitulo() const{
        return titulo;
    }
    virtual ~Publicacion() {}
};
class libro : public Publicacion{
    private:
    int paginas;
    public:
        libro(string t, string a, int y, int p) : Publicacion(t, a, y), paginas(p) {}
        int diasPrestamo() const override {
            if (paginas <= 300) {
                return 14;
            } else {
                return 21;
            }
            return 21;
        }
    void imprimir() const override{
        cout << "Libro: ";
        Publicacion::imprimir();
        cout << "Paginas: " << paginas << endl;
    }
};
class revista : public Publicacion{
    private:
    int numero;
    public:
        revista(string t, string a, int y, int n) : Publicacion(t, a, y), numero(n) {}
        int diasPrestamo() const override {
            return 7;
        }
    void imprimir() const override{
        cout << "Revista: ";
        Publicacion::imprimir();
        cout << "Numero: " << numero << endl;
    }
};
int main(){
    Publicacion* a[4];
    a[0] = new libro("El Quijote", "Miguel de Cervantes", 1605, 863);
    a[1] = new revista("National Geographic", "Varios", 2024, 312);
    a[2] = new libro("Un viaje al centro de la tierra", "Julio Verne", 1800, 400);
    a[3] = new revista("Time", "Varios", 2024, 2);
    for(int i = 0; i < 4; i++){
        a[i]->imprimir();
        cout << endl;
    }
    for(int i = 0; i < 4; i++){
        delete a[i];
        a[i] = nullptr;
    }
    return 0;
}