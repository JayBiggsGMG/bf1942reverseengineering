// Function: FUN_00615940
// Address: 00615940


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00615940(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint uVar1;
  float10 fVar2;
  char cVar3;
  int iVar4;
  float10 fVar5;
  
  if (DAT_009c9664 != 0) {
    while ((((uVar1 = *(uint *)(param_1 + 0x20), -1 < (int)uVar1 &&
             (iVar4 = *(int *)(DAT_009c9664 + 0x18), iVar4 != 0)) &&
            (uVar1 < (uint)(*(int *)(DAT_009c9664 + 0x1c) - iVar4 >> 2))) &&
           ((iVar4 = *(int *)(iVar4 + uVar1 * 4), iVar4 != 0 && (*(char *)(iVar4 + 4) == '\0'))))) {
      if (uVar1 != *(uint *)(param_1 + 0x24)) {
        *(undefined4 *)(param_1 + 0x28) = 0x447a0000;
      }
      iVar4 = *(int *)(param_1 + 0x2c);
      if (((iVar4 != 0) && (*(char *)(iVar4 + 8) == '\0')) &&
         (cVar3 = FUN_00613130(8), cVar3 != '\0')) {
        fVar5 = (float10)FUN_004465d0(8);
        fVar2 = (float10)_DAT_008c41ac;
        if ((*(char *)(param_1 + 4) == '\0') && (fVar2 < fVar5)) {
          if (*(float *)(iVar4 + 4) < _DAT_008c41ac) {
            *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
          }
          else {
            *(undefined4 *)(param_1 + 0x30) = 0;
          }
        }
        *(bool *)(param_1 + 4) = fVar2 < fVar5;
      }
      iVar4 = FUN_006156b0(param_2,param_3,param_4,param_5,*(undefined4 *)(param_1 + 0x28));
      if (iVar4 < 0) {
        return;
      }
      if (iVar4 == *(int *)(param_1 + 0x20)) {
        return;
      }
      if ((iVar4 == 0xffff) && (iVar4 = *(int *)(param_1 + 0x1c), *(int *)(param_1 + 0x20) == iVar4)
         ) {
        return;
      }
      FUN_00613480(iVar4);
      if (DAT_009c9664 == 0) {
        return;
      }
    }
  }
  return;
}


