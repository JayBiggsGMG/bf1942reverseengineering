/*
 * Program: BF1942_r.exe
 * Function: FUN_009694c8
 * Entry: 009694c8
 * Naming: address-based
 */


uint FUN_009694c8(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint local_8;
  
  local_8 = 0;
  iVar2 = FUN_00967012();
  uVar3 = 0;
  if (iVar2 != 0) {
    iVar2 = *param_1;
    piVar4 = *(int **)(param_2 + 4);
    do {
      piVar1 = (int *)*piVar4;
      if (((*piVar1 == iVar2) && (piVar1[1] == param_1[1])) && (piVar1[2] == param_1[2])) {
        return CONCAT31((int3)((uint)piVar1[2] >> 8),1);
      }
      local_8 = local_8 + 1;
      piVar4 = piVar4 + 1;
      uVar3 = FUN_00967012();
    } while (local_8 < uVar3);
  }
  return uVar3 & 0xffffff00;
}


