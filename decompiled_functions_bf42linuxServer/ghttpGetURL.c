// Original: ghttpGetURL
// Cleaned: ghttpGetURL
// Address: 0x080F8DD0


undefined4 ghttpGetURL(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = ghiRequestToConnection(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x10);
  }
  return uVar2;
}

