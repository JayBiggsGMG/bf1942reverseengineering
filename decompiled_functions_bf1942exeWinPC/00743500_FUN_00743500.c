// Function: FUN_00743500
// Address: 00743500


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00743500(int *param_1,int *param_2,float param_3)

{
  undefined4 *puVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  float10 fVar7;
  
  uVar3 = (**(code **)(*param_2 + 0xcc))();
  if (((uVar3 & 0xffff) == 0) ||
     (puVar1 = (undefined4 *)(*DAT_00a786f0 + -8 + (uVar3 & 0xffff) * 8),
     *(short *)((int)puVar1 + 6) != (short)(uVar3 >> 0x10))) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)*puVar1;
  }
  (**(code **)(*piVar5 + 0x24))();
  if (piVar5 == (int *)0xffffffdc) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)piVar5[0xb];
  }
  iVar4 = (**(code **)(*piVar5 + 0x14))();
  fVar2 = *(float *)(iVar4 + 4);
  fVar6 = (float10)(**(code **)(*piVar5 + 0x18))();
  fVar7 = (float10)(**(code **)(*param_2 + 0xf4))();
  if (((float10)param_3 < fVar7 * fVar7) &&
     (((float)fVar6 < _DAT_008c53c8 || (fVar2 < _DAT_008c53cc)))) {
    param_1[1] = param_1[1] + 1;
    *param_1 = *param_1 + 1;
    return;
  }
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


