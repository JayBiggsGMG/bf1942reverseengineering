// Original: setConnectionId
// Cleaned: setConnectionId
// Address: 0x0811C3F0


/* dice::bf::ClientConnection::setConnectionId(int) */

void __thiscall dice::bf::ClientConnection::setConnectionId(ClientConnection *this,int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  *(int *)(this + 0x94) = param_1;
  for (uVar3 = 0; iVar1 = *(int *)(this + 0x5c), uVar3 < (uint)(*(int *)(this + 0x60) - iVar1 >> 2);
      uVar3 = uVar3 + 1) {
    piVar2 = *(int **)(iVar1 + uVar3 * 4);
    (**(code **)(*piVar2 + 0x20))(piVar2,param_1,iVar1,iVar1);
  }
  if (*(int *)(this + 0x30) != 0) {
    PBFragmentManager::setClientIndex(*(PBFragmentManager **)(this + 0x30),param_1);
  }
  return;
}

