/*
 * Program: BF1942_r.exe
 * Function: FUN_005211e7
 * Entry: 005211e7
 * Naming: address-based
 */


void FUN_005211e7(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  
  if ((*(byte *)((int)in_ECX + 5) & 0x10) != 0) {
    (**(code **)(*in_ECX + 0x50))(param_1);
    iVar2 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))();
    if ((((iVar2 == 0xc4c2) &&
         (piVar3 = (int *)(**(code **)(*in_ECX + 8))(0xc4c5), piVar3 != (int *)0x0)) &&
        (piVar3 = (int *)(**(code **)(*piVar3 + 0x10))(), piVar3 != (int *)0x0)) &&
       (iVar2 = (**(code **)(*(int *)piVar3[0x13] + 0xc))(), iVar2 == 0x9493)) {
      (**(code **)(*piVar3 + 0x50))(param_1);
    }
  }
  (**(code **)(*in_ECX + 0x78))();
  while (iVar2 = thunk_FUN_0042029c(), iVar2 != 0) {
    if (((*(byte *)(iVar2 + 4) & 1) == 0) &&
       (((char)param_2 != '\0' || (cVar1 = FUN_005211c9(), cVar1 == '\0')))) {
      FUN_005211e7(param_1,param_2);
    }
  }
  return;
}


