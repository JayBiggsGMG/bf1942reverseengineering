// Function: FUN_00781880
// Address: 00781880


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_00781880(undefined4 *param_1,float param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  
  bVar2 = _DAT_008d646c < param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 6) = 0;
  *param_1 = &PTR_FUN_00937fec;
  fVar3 = _DAT_008d646c;
  if (bVar2) {
    fVar3 = param_2;
  }
  param_1[2] = fVar3;
  param_1[3] = param_3;
  iVar4 = FUN_0045baf0(0x18);
  if (iVar4 != 0) {
    *(int *)iVar4 = iVar4;
  }
  if ((int *)(iVar4 + 4) != (int *)0x0) {
    *(int *)(iVar4 + 4) = iVar4;
  }
  param_1[5] = iVar4;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  puVar1 = (undefined4 *)param_1[5];
  if (puVar1 == (undefined4 *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *puVar1;
  }
  FUN_0078ffe0(&param_2,uVar6,puVar1);
  piVar5 = *(int **)(param_4 + 4);
  if ((piVar5 != (int *)0x0) && (piVar7 = (int *)*piVar5, piVar7 != piVar5)) {
    do {
      iVar4 = param_1[5];
      param_2 = *(float *)(iVar4 + 4);
      piVar5 = (int *)FUN_0045baf0(0x18);
      if (piVar5 != (int *)0x0) {
        *piVar5 = iVar4;
        piVar5[1] = (int)param_2;
        piVar5[2] = piVar7[2];
        piVar5[3] = piVar7[3];
        piVar5[4] = piVar7[4];
        piVar5[5] = piVar7[5];
      }
      FUN_00564910(1);
      *(int **)(iVar4 + 4) = piVar5;
      *(int **)piVar5[1] = piVar5;
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)*(int *)(param_4 + 4));
    return param_1;
  }
  return param_1;
}


