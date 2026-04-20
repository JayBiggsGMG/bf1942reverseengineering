/*
 * Program: BF1942_r.exe
 * Function: FUN_0065b841
 * Entry: 0065b841
 * Naming: address-based
 */


void FUN_0065b841(undefined4 *param_1,uint *param_2)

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
  if (*(char *)(piVar1[1] + 0x61) == '\0') {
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
    } while (*(char *)((int)piVar2 + 0x61) == '\0');
  }
  if ((char)local_8 != '\0') {
    if (piVar4 == (int *)*piVar1) {
      uVar5 = 1;
      goto LAB_0065b893;
    }
    FUN_0065b8d4();
  }
  uVar5 = local_8;
  if (*param_2 <= (uint)piVar4[3]) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = piVar4;
    return;
  }
LAB_0065b893:
  puVar3 = (undefined4 *)FUN_0065b913(&local_8,uVar5,piVar4,param_2);
  *param_1 = *puVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


