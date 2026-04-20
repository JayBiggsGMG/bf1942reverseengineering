/*
 * Program: BF1942_r.exe
 * Function: FUN_008bacda
 * Entry: 008bacda
 * Naming: address-based
 */


uint FUN_008bacda(int param_1,byte param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint in_ECX;
  int in_EDX;
  uint uVar5;
  uint local_c;
  int local_8;
  
  local_c = 0xffffffff;
  uVar5 = 0;
  local_8 = 0;
  iVar3 = FUN_0085847d();
  if (iVar3 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + uVar5 * 4);
      if ((((piVar1 != (int *)0x0) &&
           (((param_2 & 4) != 0 || (cVar2 = FUN_007fecea(), cVar2 == '\0')))) &&
          (((param_2 & 2) != 0 || (*(char *)(piVar1[3] + 1) == '\0')))) &&
         (((((param_2 & 1) != 0 || (*(char *)(piVar1[3] + 1) != '\0')) &&
           (iVar3 = (**(code **)(*piVar1 + 0x24))(), iVar3 != 0)) &&
          ((iVar3 = *(int *)(*(int *)(piVar1[3] + 0x3c) + in_EDX * 4), 0 < iVar3 &&
           (iVar3 = iVar3 * ((uint)(in_ECX == uVar5) * 2 + 1),
           iVar3 - local_8 != 0 && local_8 <= iVar3)))))) {
        local_c = uVar5;
        local_8 = iVar3;
      }
      uVar5 = uVar5 + 1;
      uVar4 = FUN_0085847d();
    } while (uVar5 < uVar4);
  }
  return local_c;
}


