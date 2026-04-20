/*
 * Program: BF1942_r.exe
 * Function: FUN_0050d36e
 * Entry: 0050d36e
 * Naming: address-based
 */


void FUN_0050d36e(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x609) == '\0') {
    (**(code **)(*DAT_00c285dc + 0x18))(param_1);
    iVar1 = thunk_FUN_004204e0();
    if ((iVar1 != 0) && (*(uint *)(iVar1 + 0x1d0) != 0xffffffff)) {
      (**(code **)(*DAT_00c285dc + 0x18))(*(uint *)(iVar1 + 0x1d0) & 0xff);
      iVar2 = thunk_FUN_004204e0();
      if (iVar2 != 0) {
        piVar3 = (int *)(iVar2 + 0x1d4);
        *piVar3 = *piVar3 + -1;
        if (*piVar3 < 0) {
          *piVar3 = 0;
        }
        if ((*(byte *)(iVar1 + 0x1d1) & 1) != 0) {
          piVar3 = (int *)(iVar2 + 0x1d8);
          *piVar3 = *piVar3 + -1;
          if (*piVar3 < 0) {
            *piVar3 = 0;
          }
        }
      }
      *(undefined4 *)(iVar1 + 0x1d0) = 0xffffffff;
    }
  }
  return;
}


