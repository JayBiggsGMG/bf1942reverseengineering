// Function: FUN_004f6f20
// Address: 004f6f20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004f6f20(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x418) != 0) {
    iVar1 = FUN_00406a20();
    if ((param_2 == *(int *)(iVar1 + 0xac)) &&
       ((float)_DAT_008eaa50 < (float)_DAT_009a2160 - *(float *)(param_1 + 0x5c4))) {
      *(float *)(param_1 + 0x5c4) = (float)_DAT_009a2160;
      if (*(int **)(param_1 + 0x110) != (int *)0x0) {
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x110) + 0xc))(0x13);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))();
        }
      }
    }
  }
  return;
}


