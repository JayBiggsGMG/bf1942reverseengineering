// Function: FUN_007b2e50
// Address: 007b2e50


undefined4 __thiscall FUN_007b2e50(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  float10 fVar7;
  
  uVar3 = (**(code **)(*param_2 + 0xcc))();
  if (((uVar3 & 0xffff) == 0) ||
     (puVar1 = (undefined4 *)(*DAT_00a786f0 + -8 + (uVar3 & 0xffff) * 8),
     *(short *)((int)puVar1 + 6) != (short)(uVar3 >> 0x10))) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)*puVar1;
  }
  pfVar4 = (float *)(**(code **)(*piVar6 + 0x18))();
  piVar2 = DAT_00a89778;
  if (*(float *)(param_1 + 8) <= *pfVar4) {
    pfVar4 = (float *)(**(code **)(*piVar6 + 0x18))();
    fVar7 = (float10)(**(code **)(*piVar2 + 0xc))();
    if ((float10)*pfVar4 < fVar7 - (float10)*(float *)(param_1 + 8)) {
      iVar5 = (**(code **)(*piVar6 + 0x18))();
      piVar2 = DAT_00a89778;
      if (*(float *)(param_1 + 8) <= *(float *)(iVar5 + 8)) {
        iVar5 = (**(code **)(*piVar6 + 0x18))();
        fVar7 = (float10)(**(code **)(*piVar2 + 0x10))();
        if ((float10)*(float *)(iVar5 + 8) < fVar7 - (float10)*(float *)(param_1 + 8)) {
          return 1;
        }
      }
    }
  }
  return 0;
}


