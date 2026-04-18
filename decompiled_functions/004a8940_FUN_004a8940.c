// Function: FUN_004a8940
// Address: 004a8940


void __thiscall FUN_004a8940(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x609) == '\0') {
    (**(code **)(*DAT_0097d76c + 0x18))(param_2);
    iVar2 = FUN_00406a20();
    if ((iVar2 != 0) && (*(uint *)(iVar2 + 0x1d0) != 0xffffffff)) {
      (**(code **)(*DAT_0097d76c + 0x18))(*(uint *)(iVar2 + 0x1d0) & 0xff);
      iVar3 = FUN_00406a20();
      if (iVar3 != 0) {
        piVar1 = (int *)(iVar3 + 0x1d4);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 < 0) {
          *(undefined4 *)(iVar3 + 0x1d4) = 0;
        }
        if ((*(uint *)(iVar2 + 0x1d0) & 0x100) != 0) {
          FUN_004a8150();
        }
      }
      *(undefined4 *)(iVar2 + 0x1d0) = 0xffffffff;
    }
  }
  return;
}


