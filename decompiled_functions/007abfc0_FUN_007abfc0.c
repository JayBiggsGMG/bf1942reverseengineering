// Function: FUN_007abfc0
// Address: 007abfc0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_007abfc0(int param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x20) + 0x88))();
  if (iVar2 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x88))();
    uVar4 = (**(code **)(*piVar3 + 0x54))(param_2);
  }
  uVar5 = uVar4;
  if ((uVar4 & 0xffff) != 0) {
    puVar1 = (uint *)(*DAT_00a786f0 + -8 + (uVar4 & 0xffff) * 8);
    uVar5 = uVar4 >> 0x10;
    if ((((*(short *)((int)puVar1 + 6) == (short)(uVar4 >> 0x10)) && (uVar5 = *puVar1, uVar5 != 0))
        && ((*(uint *)(uVar5 + 0x10) >> 2 & 1) != 0)) && ((*(uint *)(uVar5 + 4) >> 4 & 1) != 0)) {
      if (uVar5 == 0xffffffdc) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(uVar5 + 0x2c);
      }
      (**(code **)(**(int **)(*(int *)(iVar2 + 4) + 0x20) + 0x94))(2);
      fVar6 = (float10)FUN_007a2f40();
      if ((float10)_DAT_008c53c8 <= fVar6) {
        return 1;
      }
      return 0;
    }
  }
  return uVar5 & 0xffffff00;
}


