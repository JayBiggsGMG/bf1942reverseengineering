// Original: ClientConnection
// Cleaned: ClientConnection
// Address: 0x0811B310


/* dice::bf::ClientConnection::ClientConnection() */

void __thiscall dice::bf::ClientConnection::ClientConnection(ClientConnection *this)

{
  int iVar1;
  BitStream *pBVar2;
  PlayerActionManager *this_00;
  GameEventManager *this_01;
  GhostManager *this_02;
  StringManager *this_03;
  PBFragmentManager *this_04;
  DownloadManager *this_05;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  longdouble lVar3;
  int *piVar4;
  uint in_stack_fffffe4c;
  Debug local_19c [16];
  ostream local_18c [224];
  int local_ac;
  undefined4 local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  undefined4 local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  int local_80;
  int local_7c;
  undefined4 local_78;
  int local_74;
  int local_70;
  allocator local_6c [32];
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  
  *(undefined4 *)(this + 4) = 0;
  this[8] = (ClientConnection)0x0;
  this[9] = (ClientConnection)0x0;
  this[10] = (ClientConnection)0x1;
  *(undefined4 *)(this + 0xc) = 0x14;
  *(undefined4 *)(this + 0x10) = 0x578;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  std::_Deque_base<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>>::_M_initialize_map
            ((_Deque_base<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>> *)&local_4c
             ,0);
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  std::_Deque_base<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>>::_M_initialize_map
            ((_Deque_base<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>> *)
             (this + 0x34),
             (local_34 - local_30) * -0x1642c859 + -0x16 + (local_28 - local_38 >> 2) * 0x16 +
             (local_3c - local_44) * -0x1642c859);
  local_7c = local_44;
  local_78 = local_40;
  local_74 = local_3c;
  local_70 = local_38;
  local_8c = local_34;
  local_88 = local_30;
  local_84 = local_2c;
  local_80 = local_28;
  local_a8 = *(undefined4 *)(this + 0x40);
  local_a4 = *(int *)(this + 0x44);
  local_a0 = *(int *)(this + 0x48);
  local_ac = *(int *)(this + 0x3c);
  piVar4 = &local_ac;
  local_9c = local_ac;
  local_98 = local_a8;
  local_94 = local_a4;
  local_90 = local_a0;
  std::
  __uninitialized_copy_aux<std::_Deque_iterator<dice::bf::PacketStatus,dice::bf::PacketStatus_const&,dice::bf::PacketStatus_const*>,std::_Deque_iterator<dice::bf::PacketStatus,dice::bf::PacketStatus&,dice::bf::PacketStatus*>>
            (local_6c,local_44,local_40,local_3c,local_38,local_34,local_30,local_2c,local_28,piVar4
             ,in_stack_fffffe4c & 0xffffff00);
  local_a4 = local_3c;
  local_98 = local_30;
  local_94 = local_2c;
  local_88 = local_30;
  local_84 = local_2c;
  local_ac = local_44;
  local_7c = local_44;
  local_90 = local_28;
  local_80 = local_28;
  local_a8 = local_40;
  local_a0 = local_38;
  local_9c = local_34;
  local_8c = local_34;
  local_78 = local_40;
  local_74 = local_3c;
  local_70 = local_38;
  std::
  __destroy_aux<std::_Deque_iterator<dice::bf::PacketStatus,dice::bf::PacketStatus&,dice::bf::PacketStatus*>>
            (&local_7c,&local_8c,(uint)piVar4 & 0xffff0000);
  std::_Deque_base<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>>::~_Deque_base
            ((_Deque_base<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>> *)&local_4c
            );
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  this[0x78] = (ClientConnection)0x0;
  this[0x7b] = (ClientConnection)((byte)this[0x7b] & 0x80);
  this[0x79] = (ClientConnection)0x0;
  this[0x7a] = (ClientConnection)0x0;
  *(undefined4 *)(this + 0x84) = 0;
  this[0x88] = (ClientConnection)0x0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  this[0x98] = (ClientConnection)0x0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  this[0x152] = (ClientConnection)0x0;
  this[0x153] = (ClientConnection)0x0;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0xffffffff;
  *(undefined4 *)(this + 0x168) = 0xffffffff;
  *(undefined4 *)(this + 0x16c) = 0;
  this[0x170] = (ClientConnection)0x0;
  *(undefined4 *)(this + 0x174) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  pBVar2 = operator_new(0x68);
  ref2::io::BitStream::BitStream(pBVar2,0x400);
  *(BitStream **)(this + 0x8c) = pBVar2;
  if (pBVar2 == (BitStream *)0x0) {
    ref2::formatString((ref2 *)&local_ac,"failed to create bitstream",this,this);
    std::string::string((string *)&local_9c,"",(allocator *)&local_8c);
    std::string::string((string *)&local_7c,"",local_6c);
    ref2::Debug::Debug(local_19c,4,&local_7c,0,&local_9c);
    std::operator<<(local_18c,(string *)&local_ac);
    ref2::Debug::~Debug(local_19c);
    LOCK();
    piVar4 = (int *)(local_7c + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_9c + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_ac + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac + -0xc));
    }
  }
  pBVar2 = operator_new(0x68);
  ref2::io::BitStream::BitStream(pBVar2,0x400);
  *(BitStream **)(this + 0x90) = pBVar2;
  if (pBVar2 == (BitStream *)0x0) {
    ref2::formatString((ref2 *)&local_ac,"failed to create bitstream",extraout_ECX,extraout_ECX);
    std::string::string((string *)&local_9c,"",(allocator *)&local_8c);
    std::string::string((string *)&local_7c,"",local_6c);
    ref2::Debug::Debug(local_19c,4,&local_7c,0,&local_9c);
    std::operator<<(local_18c,(string *)&local_ac);
    ref2::Debug::~Debug(local_19c);
    LOCK();
    piVar4 = (int *)(local_7c + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_9c + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_ac + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac + -0xc));
    }
  }
  this_00 = operator_new(0x104);
  PlayerActionManager::PlayerActionManager(this_00);
  *(PlayerActionManager **)(this + 0x1c) = this_00;
  if (this_00 == (PlayerActionManager *)0x0) {
    ref2::formatString((ref2 *)&local_ac,"Failed to create netmessagehandler",extraout_ECX_00,
                       extraout_ECX_00);
    std::string::string((string *)&local_9c,"",(allocator *)&local_8c);
    std::string::string((string *)&local_7c,"",local_6c);
    ref2::Debug::Debug(local_19c,4,&local_7c,0,&local_9c);
    std::operator<<(local_18c,(string *)&local_ac);
    ref2::Debug::~Debug(local_19c);
    LOCK();
    piVar4 = (int *)(local_7c + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_9c + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_ac + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac + -0xc));
    }
  }
  this_01 = operator_new(0x138);
  GameEventManager::GameEventManager(this_01);
  *(GameEventManager **)(this + 0x20) = this_01;
  if (this_01 == (GameEventManager *)0x0) {
    ref2::formatString((ref2 *)&local_ac,"Failed to create netmessagehandler",extraout_ECX_01,
                       extraout_ECX_01);
    std::string::string((string *)&local_9c,"",(allocator *)&local_8c);
    std::string::string((string *)&local_7c,"",local_6c);
    ref2::Debug::Debug(local_19c,4,&local_7c,0,&local_9c);
    std::operator<<(local_18c,(string *)&local_ac);
    ref2::Debug::~Debug(local_19c);
    LOCK();
    piVar4 = (int *)(local_7c + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_9c + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_ac + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac + -0xc));
    }
  }
  this_02 = operator_new(300);
  GhostManager::GhostManager(this_02);
  *(GhostManager **)(this + 0x24) = this_02;
  if (this_02 == (GhostManager *)0x0) {
    ref2::formatString((ref2 *)&local_ac,"Failed to create netmessagehandler",extraout_ECX_02,
                       extraout_ECX_02);
    std::string::string((string *)&local_9c,"",(allocator *)&local_8c);
    std::string::string((string *)&local_7c,"",local_6c);
    ref2::Debug::Debug(local_19c,4,&local_7c,0,&local_9c);
    std::operator<<(local_18c,(string *)&local_ac);
    ref2::Debug::~Debug(local_19c);
    LOCK();
    piVar4 = (int *)(local_7c + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_9c + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_ac + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac + -0xc));
    }
  }
  this_03 = operator_new(0x74);
  StringManager::StringManager(this_03);
  *(StringManager **)(this + 0x2c) = this_03;
  if (this_03 == (StringManager *)0x0) {
    ref2::formatString((ref2 *)&local_ac,"Failed to create netmessagehandler",extraout_ECX_03,
                       extraout_ECX_03);
    std::string::string((string *)&local_9c,"",(allocator *)&local_8c);
    std::string::string((string *)&local_7c,"",local_6c);
    ref2::Debug::Debug(local_19c,4,&local_7c,0,&local_9c);
    std::operator<<(local_18c,(string *)&local_ac);
    ref2::Debug::~Debug(local_19c);
    LOCK();
    piVar4 = (int *)(local_7c + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_9c + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_ac + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac + -0xc));
    }
  }
  this_04 = operator_new(0x24);
  PBFragmentManager::PBFragmentManager(this_04);
  *(PBFragmentManager **)(this + 0x30) = this_04;
  if (this_04 == (PBFragmentManager *)0x0) {
    ref2::formatString((ref2 *)&local_ac,"Failed to create netmessagehandler",extraout_ECX_04,
                       extraout_ECX_04);
    std::string::string((string *)&local_9c,"",(allocator *)&local_8c);
    std::string::string((string *)&local_7c,"",local_6c);
    ref2::Debug::Debug(local_19c,4,&local_7c,0,&local_9c);
    std::operator<<(local_18c,(string *)&local_ac);
    ref2::Debug::~Debug(local_19c);
    LOCK();
    piVar4 = (int *)(local_7c + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_9c + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_ac + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac + -0xc));
    }
  }
  this_05 = operator_new(0x150);
  DownloadManager::DownloadManager(this_05);
  *(DownloadManager **)(this + 0x28) = this_05;
  if (this_05 == (DownloadManager *)0x0) {
    ref2::formatString((ref2 *)&local_ac,"Failed to create netmessagehandler",extraout_ECX_05,
                       extraout_ECX_05);
    std::string::string((string *)&local_9c,"",(allocator *)&local_8c);
    std::string::string((string *)&local_7c,"",local_6c);
    ref2::Debug::Debug(local_19c,4,&local_7c,0,&local_9c);
    std::operator<<(local_18c,(string *)&local_ac);
    ref2::Debug::~Debug(local_19c);
    LOCK();
    piVar4 = (int *)(local_7c + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_9c + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_ac + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac + -0xc));
    }
  }
  addStreamManager(this,*(IStreamManager **)(this + 0x1c));
  addStreamManager(this,*(IStreamManager **)(this + 0x20));
  addStreamManager(this,*(IStreamManager **)(this + 0x24));
  addStreamManager(this,*(IStreamManager **)(this + 0x28));
  lVar3 = (longdouble)ref2::io::System::getExactTime();
  *(float *)this = (float)lVar3;
  setConnectionType(this,0);
  return;
}

