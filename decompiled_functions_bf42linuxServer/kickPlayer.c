// Original: kickPlayer
// Cleaned: kickPlayer
// Address: 0x0814FDB0


/* dice::bf::GameServer::kickPlayer(int, bool) */

void dice::bf::GameServer::kickPlayer(int param_1,bool param_2)

{
  ClientConnection *this;
  int iVar1;
  int *piVar2;
  undefined3 in_stack_00000009;
  
  this = (ClientConnection *)getClient(param_1);
  if (this != (ClientConnection *)0x0) {
    iVar1 = ClientConnection::getPlayer(this);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0x4dc);
      piVar2 = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
      if (piVar2 != (int *)0xfffffff8) {
        piVar2[2] = _param_2;
      }
      *piVar2 = iVar1;
      piVar2[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar2;
      *(int **)(iVar1 + 4) = piVar2;
    }
  }
  return;
}

