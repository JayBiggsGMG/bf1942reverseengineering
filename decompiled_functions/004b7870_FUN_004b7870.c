// Function: FUN_004b7870
// Address: 004b7870


void __fastcall FUN_004b7870(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1[0x19] != 0) && ((param_1[1] & 0x200U) != 0)) {
    (**(code **)(*DAT_0097d75c + 0x14))(param_3,param_1);
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0x78))();
  if (piVar1 != (int *)0x0) {
    for (iVar2 = (**(code **)(*piVar1 + 8))(DAT_008dcbe8); iVar2 != 0;
        iVar2 = (**(code **)(**(int **)(iVar2 + 0x54) + 8))(DAT_008dcbe8)) {
      if (((*(byte *)(iVar2 + 4) & 1) == 0) &&
         ((param_2 != '\0' ||
          ((iVar3 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(), iVar3 != DAT_008de478 &&
           (iVar3 != DAT_008dcd10)))))) {
        FUN_004b7870(param_3);
      }
      if (*(int **)(iVar2 + 0x54) == (int *)0x0) {
        return;
      }
    }
  }
  return;
}


