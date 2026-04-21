// Original: ghiHandleStatus
// Cleaned: ghiHandleStatus
// Address: 0x080F82F0


void ghiHandleStatus(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xb4);
  iVar2 = iVar1 / 100;
  if (iVar2 == 4) {
    if (iVar1 == 0x193) {
      *(undefined4 *)(param_1 + 0x30) = 10;
    }
    else {
      if (iVar1 < 0x194) {
        if (iVar1 == 0x191) {
          *(undefined4 *)(param_1 + 0x30) = 9;
          return;
        }
      }
      else if ((iVar1 == 0x194) || (iVar1 == 0x19a)) {
        *(undefined4 *)(param_1 + 0x30) = 0xb;
        return;
      }
      *(undefined4 *)(param_1 + 0x30) = 8;
    }
  }
  else if ((4 < iVar2) && (iVar2 == 5)) {
    *(undefined4 *)(param_1 + 0x30) = 0xc;
  }
  return;
}

