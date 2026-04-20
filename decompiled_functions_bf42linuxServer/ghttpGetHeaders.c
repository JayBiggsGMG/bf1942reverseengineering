// Original: ghttpGetHeaders
// Cleaned: ghttpGetHeaders
// Address: 0x080F8D90


int ghttpGetHeaders(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = ghiRequestToConnection(param_1);
  iVar2 = 0;
  if ((iVar1 != 0) && (5 < *(uint *)(iVar1 + 0xc))) {
    if (*(int *)(iVar1 + 0x74) < *(int *)(iVar1 + 0x78)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x78) + *(int *)(iVar1 + 0x6c);
    }
  }
  return iVar2;
}

