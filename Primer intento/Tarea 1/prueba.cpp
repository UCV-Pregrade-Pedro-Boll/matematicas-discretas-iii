#include <iostream>
#include <stdio.h>
#include <limits.h>
#include <string.h>
#include <queue>
#include <list>

using namespace std; 
queue <int> cola_aux;
int contador;

int main()
{
	int casos,vertices,aristas,vertice_inicio,vertice_llegada,i,j,nodo,k;
	FILE * archivo;
	archivo=freopen("tarea1.in","r",stdin);
	freopen("tarea1.out","w",stdout);
	if(archivo!=NULL)
	{
		scanf("%d",&casos);
		for(i=0;i<casos;i++)
		{
			//	Inicializo todo lo que usare dentro del caso
			contador=0;
			scanf("%d %d",&vertices,&aristas);
			int matriz_adyacencia[vertices][vertices];
			int estado[vertices];
			queue <int> cola;					
			memset(matriz_adyacencia,0,sizeof(matriz_adyacencia));
			memset(estado,0,sizeof(estado));
			for(j=0;j<aristas;j++)
			{
				scanf("%d %d",&vertice_inicio, &vertice_llegada);
				matriz_adyacencia[vertice_inicio][vertice_llegada]=1;
				matriz_adyacencia[vertice_llegada][vertice_inicio]=1;
			}
			for(int w=0;w<vertices;w++) //	Busqueda en anchura
			{
				if(estado[w]==0)
				{
					contador++;
					estado[w]=1;
					cola.push(w);
					cola_aux.push(w);
					while(!cola.empty())
					{
						nodo=cola.front();
						cola.pop();
						for(k=0;k<vertices;k++)
						{
							if(matriz_adyacencia[nodo][k]==1) 
							{
								if(estado[k]==0)
								{
									estado[k]=1;
									cola.push(k);
									cola_aux.push(k);
								}
							}
						}
					}
//					while(!cola_aux.empty()){printf("%d ",cola_aux.front());cola_aux.pop();}
//					printf("\n");
				}
			}
//			printf("Caso %d: %d componente(s) conectada(s)\n",i+1,contador);
//			printf("\n");
		}	
	}
	return 0;
}
