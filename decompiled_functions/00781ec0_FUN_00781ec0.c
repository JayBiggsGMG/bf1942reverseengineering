// Function: FUN_00781ec0
// Address: 00781ec0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_00781ec0(undefined4 *param_1,float param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  
  bVar2 = _DAT_008d646c < param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 6) = 0;
  *param_1 = &PTR_FUN_00938090;
  fVar3 = _DAT_008d646c;
  if (bVar2) {
    fVar3 = param_2;
  }
  param_1[2] = fVar3;
  param_1[3] = param_3;
  puVar4 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = puVar4;
  }
  if (puVar4 + 1 != (undefined4 *)0x0) {
    puVar4[1] = puVar4;
  }
  param_1[5] = puVar4;
  param_1[6] = 0;
  if (puVar4 == (undefined4 *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *puVar4;
  }
  FUN_0078ffe0(&param_2,uVar6,puVar4);
  piVar5 = *(int **)(param_4 + 4);
  if ((piVar5 != (int *)0x0) && (piVar7 = (int *)*piVar5, piVar7 != piVar5)) {
    do {
      iVar1 = param_1[5];
      param_2 = *(float *)(iVar1 + 4);
      piVar5 = (int *)FUN_0045baf0(0x14);
      if (piVar5 != (int *)0x0) {
        *piVar5 = iVar1;
        piVar5[1] = (int)param_2;
        piVar5[2] = piVar7[2];
        piVar5[3] = piVar7[3];
        piVar5[4] = piVar7[4];
      }
      FUN_007c5550(1);
      *(int **)(iVar1 + 4) = piVar5;
      *(int **)piVar5[1] = piVar5;
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)*(int *)(param_4 + 4));
    return param_1;
  }
  return param_1;
}


