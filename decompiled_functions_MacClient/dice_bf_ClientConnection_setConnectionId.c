/*
 * Program: Battlefield 1942
 * Function: dice::bf::ClientConnection::setConnectionId
 * Entry: 00410284
 * Naming: semantic
 */


/* dice::bf::ClientConnection::setConnectionId(int) */

void __thiscall dice::bf::ClientConnection::setConnectionId(ClientConnection *this,int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  *(int *)(this + 0x84) = param_1;
  for (uVar1 = 0; uVar1 < *(uint *)(this + 0x50); uVar1 = uVar1 + 1) {
    (**(code **)(**(int **)(*(int *)(this + 0x4c) + iVar2) + 0x20))
              (*(int **)(*(int *)(this + 0x4c) + iVar2),param_1);
    iVar2 = iVar2 + 4;
  }
  if (*(PBFragmentManager **)(this + 0x30) != (PBFragmentManager *)0x0) {
    PBFragmentManager::setClientIndex(*(PBFragmentManager **)(this + 0x30),param_1);
  }
  return;
}


