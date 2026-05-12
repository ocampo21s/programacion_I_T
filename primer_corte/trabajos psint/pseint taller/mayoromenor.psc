Algoritmo mayoromenor
	definir num1,num2,num3,my Como Real
	Escribir "querido usuario ingrese los tres numeros "
	Leer num1,num2,num3
	
	si num1>=num2 y num1>=num3 Entonces 
		my=num1
		Escribir "el numero uno es mayor"
	SiNo
		
		si num2>=num1 y num2>=num3
			my=num2
			Escribir "el numero dos es mayor"
		SiNo
			
			
			si num3>=num1 y num3>=num2
				my=num3
				Escribir "el numero tres es mayor"
			FinSi
			
		FinSi
		
		
		
		
		
	FinSi
	
FinAlgoritmo
