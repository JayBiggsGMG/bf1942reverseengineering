// Original: ghiDoWaiting
// Cleaned: ghiDoWaiting
// Address: 0x080FA230


void ghiDoWaiting(int param_1)

{
  int iVar1;
  int *piVar2;
  int local_c;
  
  iVar1 = ghiSocketSelect(*(undefined4 *)(param_1 + 0x40),&local_c,0,0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xbc) = 1;
    *(undefined4 *)(param_1 + 0x30) = 5;
    piVar2 = __errno_location();
    *(int *)(param_1 + 0x44) = *piVar2;
  }
  else if (local_c != 0) {
    *(undefined4 *)(param_1 + 0xc) = 5;
    ghiCallProgressCallback(param_1,0,0,local_c);
  }
  return;
}

