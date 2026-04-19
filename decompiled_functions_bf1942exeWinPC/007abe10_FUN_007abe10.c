// Function: FUN_007abe10
// Address: 007abe10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall
FUN_007abe10(int param_1,undefined4 param_2,undefined4 param_3,char param_4,int param_5)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 unaff_EBP;
  float10 fVar9;
  float10 fVar10;
  
  cVar2 = (**(code **)(**(int **)(param_1 + 0x20) + 0x68))();
  if (cVar2 != '\0') {
    if ((*(uint *)(param_1 + 0x10) >> 2 & 1) == 0) {
      return (float10)_DAT_008c41ac;
    }
    if (param_1 == -0x24) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x2c);
    }
    iVar3 = (**(code **)(**(int **)(*(int *)(iVar3 + 4) + 0x20) + 0x94))(2);
    fVar1 = *(float *)(*(int *)(iVar3 + 0x14) + 8);
    fVar9 = (float10)FUN_007abdc0();
    return fVar9 * (float10)fVar1 * (float10)_DAT_008d8f34;
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0x20) + 0x88))();
  if (iVar3 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x88))();
    uVar5 = (**(code **)(*piVar4 + 0x54))(param_2);
  }
  if (((uVar5 & 0xffff) == 0) ||
     (piVar4 = (int *)(*DAT_00a786f0 + -8 + (uVar5 & 0xffff) * 8),
     *(short *)((int)piVar4 + 6) != (short)(uVar5 >> 0x10))) {
    iVar3 = 0;
  }
  else {
    iVar3 = *piVar4;
  }
  if (((*(uint *)(iVar3 + 0x10) >> 2 & 1) != 0) && ((iVar3 != param_5 || (param_4 == '\0')))) {
    if (iVar3 == -0x24) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(iVar3 + 0x30);
    }
    (**(code **)(**(int **)(*(int *)(iVar8 + 4) + 0x20) + 0x94))(3);
    cVar2 = FUN_007a2320();
    if (cVar2 != '\0') {
      piVar4 = (int *)(**(code **)(*DAT_00a897d4 + 0x10))(*(undefined4 *)(iVar3 + 0x20));
      piVar6 = (int *)(**(code **)(*DAT_00a7860c + 0x2c))(param_2);
      if (piVar4 != (int *)0x0) {
        iVar3 = *piVar6;
        uVar7 = (**(code **)(*piVar4 + 0xdc))();
        iVar3 = (**(code **)(iVar3 + 0x7c))(uVar7);
        iVar8 = (**(code **)(*piVar6 + 0x7c))(unaff_EBP);
        if (iVar8 != iVar3) {
          fVar9 = (float10)FUN_007abdc0();
          fVar10 = (float10)FUN_00742490();
          return fVar10 * (float10)(float)fVar9 * (float10)_DAT_008f7364;
        }
      }
      fVar9 = (float10)FUN_007abdc0();
      fVar10 = (float10)FUN_00742490();
      return fVar10 * (float10)(float)fVar9 * (float10)_DAT_008d8f34;
    }
  }
  return (float10)_DAT_008c41ac;
}


