/*
 * Program: BF1942_r.exe
 * Function: FUN_005e9658
 * Entry: 005e9658
 * Naming: address-based
 */


void FUN_005e9658(int *param_1)

{
  char cVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = param_1;
  while( true ) {
    cVar1 = FUN_00575ee8(piVar2[6],(int)&param_1 + 3);
    if (cVar1 == '\0') {
      return;
    }
    if (*piVar2 == 0) break;
    if (param_1._3_1_ != '\0') {
      FUN_005e94c9(piVar2);
      return;
    }
    FUN_005e9658(*piVar2);
    piVar2 = (int *)piVar2[1];
  }
  if ((*(undefined4 **)(in_ECX + 0xc) != (undefined4 *)0x0) &&
     (cVar1 = (**(code **)**(undefined4 **)(in_ECX + 0xc))(piVar2[7]), cVar1 == '\0')) {
    return;
  }
  FUN_005e6ea2(piVar2 + 7);
  return;
}


