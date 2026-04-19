// Function: FUN_00781720
// Address: 00781720


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_00781720(undefined4 *param_1,float param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  
  bVar5 = _DAT_008d646c < param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 6) = 0;
  *param_1 = &PTR_FUN_00937fec;
  fVar6 = _DAT_008d646c;
  if (bVar5) {
    fVar6 = param_2;
  }
  param_1[2] = fVar6;
  param_1[3] = param_3;
  iVar7 = FUN_0045baf0(0x18);
  if (iVar7 != 0) {
    *(int *)iVar7 = iVar7;
  }
  if ((int *)(iVar7 + 4) != (int *)0x0) {
    *(int *)(iVar7 + 4) = iVar7;
  }
  param_1[5] = iVar7;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  puVar1 = (undefined4 *)param_1[5];
  if (puVar1 == (undefined4 *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *puVar1;
  }
  FUN_0078ffe0(&param_2,uVar9,puVar1);
  piVar8 = *(int **)(param_4 + 4);
  if ((piVar8 != (int *)0x0) && (piVar10 = (int *)*piVar8, piVar10 != piVar8)) {
    do {
      iVar7 = param_1[5];
      iVar2 = piVar10[2];
      iVar3 = piVar10[3];
      iVar4 = piVar10[4];
      param_2 = *(float *)(iVar7 + 4);
      piVar8 = (int *)FUN_0045baf0(0x18);
      if (piVar8 != (int *)0x0) {
        piVar8[1] = (int)param_2;
        piVar8[2] = iVar2;
        piVar8[3] = iVar3;
        piVar8[4] = iVar4;
        *piVar8 = iVar7;
        piVar8[5] = -1;
      }
      FUN_00564910(1);
      *(int **)(iVar7 + 4) = piVar8;
      *(int **)piVar8[1] = piVar8;
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)*(int *)(param_4 + 4));
  }
  if (param_1[6] != 0) {
    *(undefined4 *)(*(int *)(param_1[5] + 4) + 0x14) = param_5;
  }
  return param_1;
}


