
	Algoritmo SistemaVentas
		// Variables
		Definir opcion, cantidad, totalVenta, ventasRealizadas, precio, ventaMasAlta Como Real
		Definir producto, productoMasCaro Como Cadena
		totalVenta <- 0
		ventasRealizadas <- 0
		ventaMasAlta <- 0
		productoMasCaro <- ""
		
		Repetir
			Escribir "----- MENÚ -----"
			Escribir "1. Registrar venta"
			Escribir "2. Ver estadísticas"
			Escribir "3. Salir"
			Escribir "Elige una opción:"
			Leer opcion
			
			Segun opcion Hacer
				1:
					// Registrar venta
					Escribir "Ingrese nombre del producto:"
					Leer producto
					
					Repetir
						Escribir "Ingrese precio del producto (mayor que 0):"
						Leer precio
					Hasta Que precio > 0
					
					Repetir
						Escribir "Ingrese cantidad vendida (mayor que 0):"
						Leer cantidad
					Hasta Que cantidad > 0
					
					totalVenta <- totalVenta + (precio * cantidad)
					ventasRealizadas <- ventasRealizadas + 1
					
					// Registrar venta más alta
					Si (precio * cantidad) > ventaMasAlta Entonces
						ventaMasAlta <- precio * cantidad
						productoMasCaro <- producto
					FinSi
					
					Escribir "Venta registrada con éxito. Total de esta venta: ", precio * cantidad
					
				2:
					// Mostrar estadísticas
					Si ventasRealizadas = 0 Entonces
						Escribir "No hay ventas registradas todavía."
					Sino
						Escribir "Total vendido: ", totalVenta
						Escribir "Número de ventas realizadas: ", ventasRealizadas
						Escribir "Promedio por venta: ", totalVenta / ventasRealizadas
						Escribir "Venta más alta: ", ventaMasAlta, " del producto: ", productoMasCaro
					FinSi
					
				3:
					Escribir "Saliendo del programa..."
					
				De Otro Modo:
					Escribir "Opción no válida, intente de nuevo."
			FinSegun
			
		Hasta Que opcion = 3
FinAlgoritmo

