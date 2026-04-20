/*
 * Program: BF1942_r.exe
 * Function: FUN_0091e5ca
 * Entry: 0091e5ca
 * Naming: address-based
 */


undefined4 FUN_0091e5ca(int param_1)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  
  if (*(int *)(*(int *)(in_ECX + 0x2c) + param_1 * 4) != 0) {
    piVar2 = (int *)FUN_00920796(0);
    if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 8))(7), cVar1 != '\0')) {
      return 1;
    }
  }
  return 0;
}


