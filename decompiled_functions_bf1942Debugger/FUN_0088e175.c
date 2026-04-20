/*
 * Program: BF1942_r.exe
 * Function: FUN_0088e175
 * Entry: 0088e175
 * Naming: address-based
 */


void FUN_0088e175(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined1 local_8 [4];
  
  if (param_1 != (undefined4 *)0x0) {
    cVar1 = (**(code **)*param_1)();
    if (cVar1 == '\0') goto LAB_0088e19e;
  }
  FUN_004e1030(local_8);
LAB_0088e19e:
  for (iVar2 = FUN_0088b240(); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x54)) {
    FUN_0088e175(param_1);
  }
  return;
}


