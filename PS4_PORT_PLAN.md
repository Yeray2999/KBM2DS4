# KBM2DS4 - PS4 Port

## Objetivo
Crear una aplicación homebrew para PS4 que permita utilizar
teclado y ratón como entradas para los controles DualShock 4.

## Entorno objetivo
- Consola: PlayStation 4
- Firmware indicado: 14.02
- Homebrew: GoldHEN
- Toolchain prevista: OpenOrbis PS4 Toolchain

## Estado actual
- [x] Núcleo de mapeo C++ creado
- [x] Pruebas del núcleo compiladas correctamente en Linux
- [ ] Integración con OpenOrbis
- [ ] Lectura de teclado USB
- [ ] Lectura de ratón USB
- [ ] Integración de controles con juegos
- [ ] Compilación de ELF para PS4
- [ ] Generación y prueba de PKG

## Limitaciones
El núcleo actual no lee dispositivos USB en PS4 ni emula
un mando DualShock 4. Esas funciones requieren desarrollo
e investigación adicionales.

## Próximo objetivo
Preparar una aplicación PS4 mínima que compile con OpenOrbis.
