// Function: FUN_00613280
// Address: 00613280


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00613280(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  uint uVar4;
  
  if ((((DAT_009c9664 != 0) && (uVar4 = *(uint *)(param_1 + 0x20), -1 < (int)uVar4)) &&
      (iVar1 = *(int *)(DAT_009c9664 + 0x18), iVar1 != 0)) &&
     (((uVar4 < (uint)(*(int *)(DAT_009c9664 + 0x1c) - iVar1 >> 2) &&
       (*(int *)(iVar1 + uVar4 * 4) != 0)) &&
      ((*(int *)(param_1 + 0x2c) != 0 &&
       (uVar4 = FUN_0054edd0(), fVar3 = _DAT_008c53c8, param_3 < uVar4)))))) {
    piVar2 = *(int **)(param_1 + 0x38);
    if (piVar2 != (int *)0x0) {
      *(char *)(*(int *)(*piVar2 + 0x1c) + 0x48) = (char)piVar2[2];
      FUN_0066b740(param_2,*(undefined4 *)(param_1 + 0x3c),fVar3 - *(float *)(param_1 + 0x34),
                   param_4);
    }
    iVar1 = **(int **)(param_1 + 0x2c);
    if (iVar1 != 0) {
      *(char *)(*(int *)(iVar1 + 0x1c) + 0x48) = (char)(*(int **)(param_1 + 0x2c))[2];
      FUN_0066b740(param_2,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),param_4);
    }
  }
  return;
}


