// Original: ghiDoSend
// Cleaned: ghiDoSend
// Address: 0x080F7C30


ssize_t ghiDoSend(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  
  sVar2 = send(*(int *)(param_1 + 0x40),param_2,param_3,0);
  if (sVar2 == -1) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    sVar2 = 0;
    if (iVar1 != 0xb) {
      sVar2 = -1;
      *(undefined4 *)(param_1 + 0xbc) = 1;
      *(undefined4 *)(param_1 + 0x30) = 5;
      *(int *)(param_1 + 0x44) = iVar1;
    }
  }
  else if (*(int *)(param_1 + 0xc) == 3) {
    *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + sVar2;
  }
  return sVar2;
}

