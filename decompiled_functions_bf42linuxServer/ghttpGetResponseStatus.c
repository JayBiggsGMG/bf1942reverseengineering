// Original: ghttpGetResponseStatus
// Cleaned: ghttpGetResponseStatus
// Address: 0x080F8D40


int ghttpGetResponseStatus(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = ghiRequestToConnection(param_1);
  iVar2 = 0;
  if ((iVar1 != 0) && (5 < *(uint *)(iVar1 + 0xc))) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(iVar1 + 0xb4);
    }
    iVar2 = *(int *)(iVar1 + 0xb8) + *(int *)(iVar1 + 0x6c);
  }
  return iVar2;
}

