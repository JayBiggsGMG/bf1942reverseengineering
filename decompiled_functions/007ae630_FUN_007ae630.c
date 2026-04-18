// Function: FUN_007ae630
// Address: 007ae630


uint __fastcall FUN_007ae630(uint param_1,int param_2,int param_3,byte param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_8;
  
  iVar4 = 0;
  local_8 = 0xffffffff;
  for (uVar5 = 0;
      (iVar3 = *(int *)(param_3 + 4), iVar3 != 0 &&
      (uVar5 < (uint)(*(int *)(param_3 + 8) - iVar3 >> 2))); uVar5 = uVar5 + 1) {
    piVar1 = *(int **)(iVar3 + uVar5 * 4);
    if ((((piVar1 != (int *)0x0) &&
         (((param_4 & 4) != 0 || (cVar2 = FUN_00735990(), cVar2 == '\0')))) &&
        (((param_4 & 2) != 0 || (*(char *)(piVar1[3] + 1) == '\0')))) &&
       (((((param_4 & 1) != 0 || (*(char *)(piVar1[3] + 1) != '\0')) &&
         (iVar3 = (**(code **)(*piVar1 + 0x24))(), iVar3 != 0)) &&
        ((iVar3 = *(int *)(*(int *)(piVar1[3] + 0x3c) + param_2 * 4), 0 < iVar3 &&
         (iVar3 = iVar3 * ((uint)(param_1 == uVar5) * 2 + 1), iVar3 - iVar4 != 0 && iVar4 <= iVar3))
        )))) {
      iVar4 = iVar3;
      local_8 = uVar5;
    }
  }
  return local_8;
}


