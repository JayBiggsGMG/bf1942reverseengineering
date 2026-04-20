/*
 * Program: BF1942_r.exe
 * Function: FUN_008f3899
 * Entry: 008f3899
 * Naming: address-based
 */


undefined4 FUN_008f3899(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  bool bVar3;
  float10 fVar4;
  
  if (((((*(char *)(in_ECX + 0x6c) != '\0') && (*(int *)(in_ECX + 0x44) != 0)) &&
       (*(int *)(in_ECX + 0x48) != 0)) && ((param_4 != 0xd && (param_4 != 0x1b)))) &&
     ((0x2f < param_4 && (param_4 < 0x3a)))) {
    if (*(char *)(in_ECX + 0x7e) == '\0') {
      bVar3 = *(char *)(in_ECX + 0x7f) == '\0';
    }
    else {
      bVar3 = *(char *)(in_ECX + 0x7f) == '\0';
      if (!bVar3) {
        *(undefined1 *)(in_ECX + 0x7f) = 0;
        return 0;
      }
    }
    *(bool *)(in_ECX + 0x7f) = bVar3;
    iVar1 = FUN_008feb7a(param_1);
    if ((*(int *)(in_ECX + 0x50) < 1) || (iVar1 + 1 <= *(int *)(in_ECX + 0x50))) {
      iVar2 = FUN_0090054b();
      FUN_008feafd(param_1,iVar2,iVar1 + 2);
      FUN_00900539((iVar1 - *(int *)(in_ECX + 100)) + 1);
      *(undefined1 *)(iVar2 + *(int *)(in_ECX + 100)) = (undefined1)param_4;
      (**(code **)(**(int **)(in_ECX + 0x44) + 0x54))(param_1,iVar2);
      FUN_00900553();
      iVar2 = **(int **)(in_ECX + 0x48);
      fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x44) + 0x5c))(param_1);
      (**(code **)(iVar2 + 0x4c))(param_1,(float)fVar4);
      fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x48) + 0x5c))(param_1);
      *(float *)(in_ECX + 0x84) = (float)fVar4;
      iVar2 = FUN_008feb7a(param_1);
      if (iVar1 != iVar2) {
        *(int *)(in_ECX + 100) = *(int *)(in_ECX + 100) + 1;
        FUN_008f267e(param_1,param_2);
      }
      return 1;
    }
  }
  return 0;
}


