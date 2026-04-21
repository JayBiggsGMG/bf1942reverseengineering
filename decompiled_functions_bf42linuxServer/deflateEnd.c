// Original: deflateEnd
// Cleaned: deflateEnd
// Address: 0x080FBE80


int deflateEnd(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  
  if ((param_1 == 0) || (iVar4 = *(int *)(param_1 + 0x1c), iVar4 == 0)) {
    iVar2 = -2;
  }
  else {
    iVar1 = *(int *)(iVar4 + 4);
    if ((iVar1 == 0x2a) || ((iVar1 == 0x71 || (iVar2 = -2, iVar1 == 0x29a)))) {
      iVar2 = iVar4;
      if (*(int *)(iVar4 + 8) != 0) {
        (**(code **)(param_1 + 0x24))
                  (*(undefined4 *)(param_1 + 0x28),*(int *)(iVar4 + 8),iVar4,iVar4);
        iVar2 = *(int *)(param_1 + 0x1c);
        iVar4 = extraout_ECX_01;
      }
      if (*(int *)(iVar2 + 0x3c) != 0) {
        (**(code **)(param_1 + 0x24))
                  (*(undefined4 *)(param_1 + 0x28),*(int *)(iVar2 + 0x3c),iVar2,iVar2);
        iVar2 = *(int *)(param_1 + 0x1c);
        iVar4 = extraout_ECX_00;
      }
      if (*(int *)(iVar2 + 0x38) != 0) {
        (**(code **)(param_1 + 0x24))
                  (*(undefined4 *)(param_1 + 0x28),*(int *)(iVar2 + 0x38),iVar2,iVar2);
        iVar2 = *(int *)(param_1 + 0x1c);
        iVar4 = extraout_ECX;
      }
      uVar3 = 0;
      if (*(int *)(iVar2 + 0x30) != 0) {
        uVar3 = (**(code **)(param_1 + 0x24))
                          (*(undefined4 *)(param_1 + 0x28),*(int *)(iVar2 + 0x30),iVar4,iVar4);
      }
      (**(code **)(param_1 + 0x24))
                (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c),uVar3,uVar3);
      *(undefined4 *)(param_1 + 0x1c) = 0;
      iVar2 = (uint)(iVar1 != 0x71) * 3 + -3;
    }
  }
  return iVar2;
}

