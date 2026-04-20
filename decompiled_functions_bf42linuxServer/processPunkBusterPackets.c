// Original: processPunkBusterPackets
// Cleaned: processPunkBusterPackets
// Address: 0x0843E370


/* dice::ref2::io::NetServer::processPunkBusterPackets() */

void __thiscall dice::ref2::io::NetServer::processPunkBusterPackets(NetServer *this)

{
  int *piVar1;
  int *piVar2;
  _List_node *p_Var3;
  undefined1 *puVar4;
  int iVar5;
  
  Mutex::lock((Mutex *)(this + 0xe8));
  while( true ) {
    piVar1 = *(int **)(this + 0x108);
    iVar5 = 0;
    for (piVar2 = (int *)*piVar1; piVar2 != piVar1; piVar2 = (int *)*piVar2) {
      iVar5 = iVar5 + 1;
    }
    if (iVar5 == 0) break;
    iVar5 = *piVar1;
    puVar4 = (undefined1 *)(*(int *)(iVar5 + 8) + *(int *)(*(int *)(iVar5 + 8) + -0xc));
    *puVar4 = std::string::_Rep::_S_terminal;
    PB_externalUDP(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0x10),
                   *(undefined4 *)(iVar5 + 0xc),puVar4);
    free(*(void **)(iVar5 + 0x10));
    p_Var3 = (_List_node *)**(undefined4 **)(this + 0x108);
    iVar5 = *(int *)p_Var3;
    piVar1 = *(int **)(p_Var3 + 4);
    *(int **)(iVar5 + 4) = piVar1;
    *piVar1 = iVar5;
    std::string::~string((string *)(p_Var3 + 8));
    std::
    __simple_alloc<std::_List_node<dice::ref2::io::NetServer::PBPacket>,std::__default_alloc_template<true,0>>
    ::deallocate(p_Var3,1);
  }
  Mutex::unlock((Mutex *)(this + 0xe8));
  return;
}

