/*
 * Program: Battlefield 1942
 * Function: FUN_0026f974
 * Entry: 0026f974
 * Naming: address-based
 */


void FUN_0026f974(int param_1)

{
  undefined8 uVar1;
  char cVar2;
  
  while( true ) {
    if (*(int *)(param_1 + 4) <= *(int *)(param_1 + 0x10)) {
      return;
    }
    if (*(int *)(param_1 + 0x1c) < 1) {
      return;
    }
    uVar1 = FUN_0026f164(param_1 + 0x14);
    cVar2 = FIFOServerExists((_SBServerFIFO *)(param_1 + 8),(_SBServer *)uVar1);
    if (cVar2 != '\0') {
      return;
    }
    cVar2 = FIFOServerExists((_SBServerFIFO *)(param_1 + 0x14),(_SBServer *)uVar1);
    if (cVar2 != '\0') break;
    FUN_0026f234(param_1,uVar1);
  }
  return;
}


