/*
 * Program: BF1942_r.exe
 * Function: FUN_0057b977
 * Entry: 0057b977
 * Naming: address-based
 */


void FUN_0057b977(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 in_ECX;
  undefined4 local_8;
  
  local_8 = in_ECX;
  if ((param_2 == (undefined4 *)0x0) || (cVar1 = (**(code **)*param_2)(), cVar1 == '\0')) {
    if ((param_1 == (undefined4 *)0x0) || (cVar1 = (**(code **)*param_1)(local_8), cVar1 != '\0')) {
      FUN_004e1030(&local_8);
    }
    for (iVar2 = FUN_0057b50c(); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x54)) {
      FUN_0057b977(param_1,param_2);
    }
  }
  return;
}


