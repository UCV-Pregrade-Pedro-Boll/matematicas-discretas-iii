#include <cstdio>
#include <cstdlib>
#include <list>
#include <iostream>
#include <cstring>
#include <vector>
#include <list>
#include <algorithm>
using namespace std;
struct reglas{int destino;char caracter, direccion;};
typedef vector<reglas>rules;


int main()
{
	int casos,t,m,q,num_estados,num_reglas,num_cadenas,estado;
	pair<int,int>coordenada;
	//vector<reglas>::iterator it;
	scanf("%d",&casos);
	for(t=0;t<casos;t++)
	{
		scanf("%d %d %d",&num_estados,&num_reglas,&num_cadenas);
		rules estados[num_estados]; 
		//vector<rules>estados[num_estados]; 
		memset(estados,0,sizeof(estados));
		reglas regla;
		coordenada = make_pair(0,0);
		for(m=0;m<num_reglas;m++)
		{	
			scanf("%d %d %c %c",&estado,&regla.destino-1,&regla.caracter,&regla.direccion);
			estados[estado-1].push_back(regla);
		}
		printf("Ya llene todo\n");
		for(q=0;q<num_cadenas;q++)
		{
			string cadena;cin>>cadena;
			int posicion=0;
			for(size_t lon=0;lon<cadena.length();lon++)
			{
				printf("%d\n",(int)estados[posicion].size());
				//De aqui en adelante es que se tira 3 recorriendo las reglas
				for(size_t it=0;it<estados[posicion].size();it++)
				{
					printf("Proceso el caracter y lo busco en la matriz\n");
					if(cadena[lon]==estados[posicion][it].caracter)
					{
						if(estados[posicion][it].caracter=='U'){coordenada.second++;}
						else if(estados[posicion][it].caracter=='D'){coordenada.second--;}
						else if(estados[posicion][it].caracter=='R'){coordenada.first++;}
						else{coordenada.first--;}
						posicion=estados[posicion][it].destino;
						break;
						printf("Lo consegui, ahora me muevo al estado %d\n",posicion+1);
					}
				}
			}
			printf("%d %d\n",coordenada.first,coordenada.second);
		}
	}
	return 42;
}
