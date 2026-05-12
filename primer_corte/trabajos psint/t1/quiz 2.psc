Algoritmo sin_titulo
	Definir g1,g2,psd,pcd,vt,vti,vt2,ma,me como entero
	escribir "querido usuario ingrese el numero de personas del grupo 1" 
	leer g1
	escribir "querido usuario ingrese el numero de personas del grupo 2" 
	leer g2
	si g1==g2 Entonces
		si g1>20 Entonces
				
			psd=g1*75000
			pcd=psd-(g1*0.10)
			vt=pcd
		
		SiNo
			psd=g1*75000
			vt=psd
			
			
			
		FinSi
		escribir "querido usuario, ambos grupos tienen la misma cantidad de estudiantes, por lo tanto, ninguno es mas numeroso que otro"
		escribir "el precio que debe pagar cada grupo es de " ,vt
		escribir "la empresa de turismo gana con cada viaje " ,(vt*2)
	SiNo 
			
		si g1>g2 Entonces
			
				ma=g1
				me=g2
		SiNo
				ma=g1
				me=g2
		FinSi
			
				si ma>20
					psd=ma*75000
					pcd=psd*(psd*0.10)
					vt1=pcd
				SiNo
					psd=ma*75000
					vt1=psd
					
					si me>20
						psd=ma*75000
						pcd=psd*(psd*0.10)
						vt2=pcd
					SiNo
						psd=ma*75000
						vt1=psd
					FinSi
					
				FinSi
				
					
					
				
				
				
				
				
				
				
			FinSi
			Escribir "querido usuario, el grupo mas numeroso es el que tiene " ,ma, " estudiantes"
			Escribir "el valor que debe de pagar el grupo de " ,ma, " estuantes es de " ,vt1, " y el valor que debe pagar el grupo de " ,me, " estuantes es de" ,vt2
			Escribir "la empresa de turismo gana con cada viaje " ,(vt1+vt2)
	FinSi
FinAlgoritmo
