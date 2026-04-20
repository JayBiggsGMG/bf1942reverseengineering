/*
 * Program: BF1942_r.exe
 * Function: FUN_0056a8cf
 * Entry: 0056a8cf
 * Naming: address-based
 */


void FUN_0056a8cf(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  undefined4 uVar3;
  
  for (; in_ECX != (int *)0x0; in_ECX = (int *)in_ECX[0x15]) {
    iVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))();
    if (iVar1 != 0x94a3) {
      iVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))();
      if (iVar1 != 0x94bc) {
        iVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))();
        if (iVar1 == 0x9474) {
          for (iVar1 = (**(code **)(*in_ECX + 0x78))(); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x54))
          {
            *(undefined4 *)(iVar1 + 0x11c) = param_1;
          }
        }
        if ((int *)in_ECX[0x17] != (int *)0x0) {
          piVar2 = (int *)(**(code **)(*(int *)in_ECX[0x17] + 8))(0xf0e2bbfa);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0xc))(param_1);
          }
        }
        uVar3 = param_1;
        (**(code **)(*in_ECX + 0x78))(param_1);
        FUN_0056a8cf(uVar3);
      }
    }
  }
  return;
}


