/*
 * Program: BF1942_r.exe
 * Function: FUN_0061655b
 * Entry: 0061655b
 * Naming: address-based
 */


void FUN_0061655b(undefined4 *param_1,uint *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  int *piVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined1 local_c [4];
  undefined4 local_8;
  
  piVar1 = *(int **)(in_ECX + 4);
  local_8._1_3_ = (undefined3)((uint)in_ECX >> 8);
  local_8 = CONCAT31(local_8._1_3_,1);
  piVar4 = piVar1;
  if (*(char *)(piVar1[1] + 0x25) == '\0') {
    piVar2 = (int *)piVar1[1];
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[3];
      if (*param_2 == piVar4[3]) {
        bVar5 = param_2[1] < (uint)piVar4[4];
      }
      local_8 = CONCAT31(local_8._1_3_,bVar5);
      if (bVar5 == false) {
        piVar2 = (int *)piVar4[2];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (*(char *)((int)piVar2 + 0x25) == '\0');
  }
  if ((char)local_8 != '\0') {
    if (piVar4 == (int *)*piVar1) {
      uVar6 = 1;
      goto LAB_006165b7;
    }
    FUN_00616608();
  }
  bVar5 = (uint)piVar4[3] < *param_2;
  if (piVar4[3] == *param_2) {
    bVar5 = (uint)piVar4[4] < param_2[1];
  }
  uVar6 = local_8;
  if (!bVar5) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = piVar4;
    return;
  }
LAB_006165b7:
  puVar3 = (undefined4 *)FUN_00616647(local_c,uVar6,piVar4,param_2);
  *param_1 = *puVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


