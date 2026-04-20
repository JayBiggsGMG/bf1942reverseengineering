/*
 * Program: Battlefield 1942
 * Function: _PB_externalUDP
 * Entry: 005eaf0c
 * Naming: semantic
 */


void _PB_externalUDP(undefined8 param_1,int param_2,longlong param_3)

{
  char cVar1;
  
  if (7 < (int)param_3) {
    cVar1 = *(char *)(param_2 + 7);
    if (((((cVar1 != 'S') && (cVar1 != '2')) && (cVar1 != 'G')) &&
        ((cVar1 != 'I' && (cVar1 != 'Y')))) && ((cVar1 != 'B' && (cVar1 != 'L')))) {
      _PbClAddEvent(0xd,param_3 + -4,param_2 + 4);
    }
    cVar1 = *(char *)(param_2 + 7);
    if (((cVar1 != 'C') && (cVar1 != '1')) && (cVar1 != 'J')) {
      _PbSvAddEvent(0xd,0xffffffffffffffff,param_3 + -4,param_2 + 4);
    }
  }
  return;
}


