// Function: FUN_00782130
// Address: 00782130


undefined4 * __thiscall
FUN_00782130(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 6) = 0;
  *param_1 = &PTR_FUN_009380d0;
  param_1[3] = param_3;
  param_1[4] = param_4;
  param_1[5] = param_5;
  puVar2 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = puVar2;
  }
  if (puVar2 + 1 != (undefined4 *)0x0) {
    puVar2[1] = puVar2;
  }
  param_1[7] = puVar2;
  param_1[8] = 0;
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar2;
  }
  FUN_0078ffe0(&param_2,uVar4,puVar2);
  piVar3 = *(int **)(param_6 + 4);
  if ((piVar3 != (int *)0x0) && (piVar5 = (int *)*piVar3, piVar5 != piVar3)) {
    do {
      iVar1 = param_1[7];
      param_2 = *(int *)(iVar1 + 4);
      piVar3 = (int *)FUN_0045baf0(0x14);
      if (piVar3 != (int *)0x0) {
        *piVar3 = iVar1;
        piVar3[1] = param_2;
        piVar3[2] = piVar5[2];
        piVar3[3] = piVar5[3];
        piVar3[4] = piVar5[4];
      }
      FUN_007c5550(1);
      *(int **)(iVar1 + 4) = piVar3;
      *(int **)piVar3[1] = piVar3;
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)*(int *)(param_6 + 4));
    return param_1;
  }
  return param_1;
}


