// Original: ~ClientConnection
// Cleaned: ClientConnection
// Address: 0x0811BFD0


/* dice::bf::ClientConnection::~ClientConnection() */

void __thiscall dice::bf::ClientConnection::~ClientConnection(ClientConnection *this)

{
  BitStream *pBVar1;
  int *piVar2;
  StringManager *this_00;
  PBFragmentManager *this_01;
  int iVar3;
  ClientConnection *pCVar4;
  ClientConnection *pCVar5;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  outputStreamManagerStats(this);
  pBVar1 = *(BitStream **)(this + 0x90);
  if (pBVar1 != (BitStream *)0x0) {
    ref2::io::BitStream::~BitStream(pBVar1);
    operator_delete(pBVar1);
    *(undefined4 *)(this + 0x90) = 0;
  }
  pBVar1 = *(BitStream **)(this + 0x8c);
  if (pBVar1 != (BitStream *)0x0) {
    ref2::io::BitStream::~BitStream(pBVar1);
    operator_delete(pBVar1);
    *(undefined4 *)(this + 0x8c) = 0;
  }
  piVar2 = *(int **)(this + 0x1c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))(piVar2);
    *(undefined4 *)(this + 0x1c) = 0;
  }
  piVar2 = *(int **)(this + 0x20);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))(piVar2);
    *(undefined4 *)(this + 0x20) = 0;
  }
  piVar2 = *(int **)(this + 0x24);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))(piVar2);
    *(undefined4 *)(this + 0x24) = 0;
  }
  this_00 = *(StringManager **)(this + 0x2c);
  if (this_00 != (StringManager *)0x0) {
    StringManager::~StringManager(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0x2c) = 0;
  }
  this_01 = *(PBFragmentManager **)(this + 0x30);
  if (this_01 != (PBFragmentManager *)0x0) {
    PBFragmentManager::~PBFragmentManager(this_01);
    operator_delete(this_01);
    *(undefined4 *)(this + 0x30) = 0;
  }
  piVar2 = *(int **)(this + 0x28);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))(piVar2);
    *(undefined4 *)(this + 0x28) = 0;
  }
  pCVar4 = this + 0x68;
  for (iVar3 = *(int *)(this + 0x68); iVar3 != *(int *)(this + 0x6c); iVar3 = iVar3 + 0x10) {
  }
  pCVar5 = pCVar4;
  std::
  __simple_alloc<dice::bf::ClientConnection::StreamManagerStats,std::__default_alloc_template<true,0>>
  ::deallocate(*(StreamManagerStats **)pCVar4,
               *(int *)(this + 0x70) - (int)*(StreamManagerStats **)pCVar4 >> 4);
  std::__simple_alloc<dice::bf::IStreamManager*,std::__default_alloc_template<true,0>>::deallocate
            (*(IStreamManager ***)(this + 0x5c),
             *(int *)(this + 100) - (int)*(IStreamManager ***)(this + 0x5c) >> 2);
  local_5c = *(undefined4 *)(this + 0x3c);
  local_58 = *(undefined4 *)(this + 0x40);
  local_50 = *(undefined4 *)(this + 0x48);
  local_54 = *(undefined4 *)(this + 0x44);
  local_4c = *(undefined4 *)(this + 0x4c);
  local_48 = *(undefined4 *)(this + 0x50);
  local_44 = *(undefined4 *)(this + 0x54);
  local_40 = *(undefined4 *)(this + 0x58);
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  local_30 = local_40;
  local_2c = local_5c;
  local_28 = local_58;
  local_24 = local_54;
  local_20 = local_50;
  std::
  __destroy_aux<std::_Deque_iterator<dice::bf::PacketStatus,dice::bf::PacketStatus&,dice::bf::PacketStatus*>>
            (&local_5c,&local_4c,(uint)pCVar4 & 0xffff0000,pCVar5);
  std::_Deque_base<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>>::~_Deque_base
            ((_Deque_base<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>> *)
             (this + 0x34));
  return;
}

