// Original: ghttpRequestThink
// Cleaned: ghttpRequestThink
// Address: 0x080F8CB0


void ghttpRequestThink(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = ghiRequestToConnection(param_1);
  if (iVar1 != 0) {
    ghiProcessConnection();
    return;
  }
  return;
}

