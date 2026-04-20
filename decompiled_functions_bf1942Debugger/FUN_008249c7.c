/*
 * Program: BF1942_r.exe
 * Function: FUN_008249c7
 * Entry: 008249c7
 * Naming: address-based
 */


void FUN_008249c7(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  *(undefined4 *)(in_ECX + 0xc4) = param_1;
  if (in_ECX != -0xb4) {
    iVar3 = 1;
    iVar1 = (**(code **)(*DAT_00d349e0 + 0x38))();
    if (1 < iVar1 + 1) {
      piVar2 = (int *)(in_ECX + 0xb8);
      do {
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 0x1c))(param_1);
        }
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 1;
        iVar1 = (**(code **)(*DAT_00d349e0 + 0x38))();
      } while (iVar3 < iVar1 + 1);
    }
  }
  return;
}


