// Original: ghttpCancelRequest
// Cleaned: ghttpCancelRequest
// Address: 0x080F8CE0


void ghttpCancelRequest(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = ghiRequestToConnection(param_1);
  if (iVar1 != 0) {
    ghiFreeConnection();
    return;
  }
  return;
}

