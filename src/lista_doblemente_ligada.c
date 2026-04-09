#include "nodo.h"
#include "lista_doblemente_ligada"

    Dlista* lista_crear(){
        Dlista *l=(Dlista *)malloc (sizeof(Dlista)),
        if (l!=NULL){
            l->head =l->tail=NULL;
        return l;
    }

bool lista_insertar_vacia(Dlista *l, void *info, size_t size){
    if (l== NULL) returne false;
    Nodo *=nodo_crear(info, size);
    l->head= l->tail =n;
    return true;

}
bool lista_insertar_inicio(Dlista *l, void *info, size_t size){
    if (!l) return false; 
    Nodo *nuevo = nodo_crear (info, size);
    nuevo ->sig = l -> head;
    l->head ->ant =nuevo;
    l->head =nuevo;
    return true;

}
bool lista_insertar_fin(Dlista *l, void *info, size_t size){
    if (!l) return false;
    Nodo *nuevo=nodo_crear(onfo, size);
    nuevo->ant=l->tail;
    l->tail->sig=nuevo;
    l->tail=nuevo;
    return true;

}
bool lista_insertar_x_pos(Dlista *l, void *info, size_t size){
    if (!l) return false;
    if (lista_es_vacia(l)) return lista_insertar_vacia(l, info,size);
    if(pos==0) return lista_insertar_inicio(l, info, size);

}

int lista_num_nodos(Dlista *l){
    int i=0;
    for(Nodo *tmp= l->head; tmp !=NULL; tmp= tmp->sig, i++);
    return i;
}