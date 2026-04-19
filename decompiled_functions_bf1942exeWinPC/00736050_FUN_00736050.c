// Function: FUN_00736050
// Address: 00736050


void __thiscall FUN_00736050(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0xc4) = param_2;
  if (param_1 != -0xb4) {
    iVar3 = 1;
    iVar1 = (**(code **)(*DAT_00a89778 + 0x38))();
    if (1 < iVar1 + 1) {
      piVar2 = (int *)(param_1 + 0xb8);
      do {
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 0x1c))(param_2);
        }
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 1;
        iVar1 = (**(code **)(*DAT_00a89778 + 0x38))();
      } while (iVar3 < iVar1 + 1);
    }
  }
  return;
}


