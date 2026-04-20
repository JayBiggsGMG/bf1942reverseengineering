// Original: getStreamManager
// Cleaned: getStreamManager
// Address: 0x0811D090


/* dice::bf::ClientConnection::getStreamManager(int) */

undefined4 __thiscall
dice::bf::ClientConnection::getStreamManager(ClientConnection *this,int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || ((uint)(*(int *)(this + 0x60) - *(int *)(this + 0x5c) >> 2) < (uint)param_1))
  {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(this + 0x5c) + param_1 * 4);
  }
  return uVar1;
}

