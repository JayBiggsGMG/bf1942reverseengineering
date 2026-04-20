/*
 * Program: BF1942_r.exe
 * Function: FUN_0063d383
 * Entry: 0063d383
 * Naming: address-based
 */


void FUN_0063d383(undefined4 *param_1,uint *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_8;
  
  piVar1 = *(int **)(in_ECX + 4);
  local_8._1_3_ = (undefined3)((uint)in_ECX >> 8);
  local_8 = CONCAT31(local_8._1_3_,1);
  piVar4 = piVar1;
  if (*(char *)(piVar1[1] + 0x1d) == '\0') {
    piVar2 = (int *)piVar1[1];
    do {
      piVar4 = piVar2;
      local_8 = CONCAT31(local_8._1_3_,*param_2 < (uint)piVar4[3]);
      if (*param_2 < (uint)piVar4[3]) {
        piVar2 = (int *)*piVar4;
      }
      else {
        piVar2 = (int *)piVar4[2];
      }
    } while (*(char *)((int)piVar2 + 0x1d) == '\0');
  }
  if ((char)local_8 != '\0') {
    if (piVar4 == (int *)*piVar1) {
      uVar5 = 1;
      goto LAB_0063d3d5;
    }
    FUN_0063d416();
  }
  uVar5 = local_8;
  if (*param_2 <= (uint)piVar4[3]) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = piVar4;
    return;
  }
LAB_0063d3d5:
  puVar3 = (undefined4 *)FUN_0063d455(&local_8,uVar5,piVar4,param_2);
  *param_1 = *puVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


