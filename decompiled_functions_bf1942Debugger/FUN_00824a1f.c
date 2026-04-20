/*
 * Program: BF1942_r.exe
 * Function: FUN_00824a1f
 * Entry: 00824a1f
 * Naming: address-based
 */


void FUN_00824a1f(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  *(undefined4 *)(in_ECX + 200) = param_1;
  if (in_ECX != -0xb4) {
    iVar3 = 1;
    iVar1 = (**(code **)(*DAT_00d349e0 + 0x38))();
    if (1 < iVar1 + 1) {
      piVar2 = (int *)(in_ECX + 0xb8);
      do {
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 0x20))(param_1);
        }
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 1;
        iVar1 = (**(code **)(*DAT_00d349e0 + 0x38))();
      } while (iVar3 < iVar1 + 1);
    }
  }
  return;
}


