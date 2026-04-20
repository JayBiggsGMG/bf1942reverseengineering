// Original: ghiCallCompletedCallback
// Cleaned: ghiCallCompletedCallback
// Address: 0x080F7870


void ghiCallCompletedCallback(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
    if (*(int *)(param_1 + 8) == 0) {
      iVar3 = *(int *)(param_1 + 0x8c);
      uVar2 = *(undefined4 *)(param_1 + 0xc0);
    }
    else {
      iVar3 = 0;
      uVar2 = 0;
    }
    iVar1 = (**(code **)(param_1 + 0x38))
                      (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x30),iVar3,uVar2,
                       *(undefined4 *)(param_1 + 0x3c));
    if ((iVar3 != 0) && (iVar1 == 0)) {
      *(undefined4 *)(param_1 + 0xa4) = 1;
    }
  }
  return;
}

