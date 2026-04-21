// Original: Setup
// Cleaned: Setup
// Address: 0x080BF850


/* dice::bf::Setup::Setup() */

void __thiscall dice::bf::Setup::Setup(Setup *this)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  Setup *pSVar4;
  float *pfVar5;
  uint __seed;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 local_54;
  float local_50;
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  SoundSetup::SoundSetup((SoundSetup *)this);
  this[0x55] = (Setup)0x0;
  this[0x56] = (Setup)0x0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x60) = &DAT_0871273c;
  this[100] = (Setup)0x0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x68) = &DAT_0871273c;
  *(undefined4 *)(this + 0x6c) = 0xffffffff;
  this[0x70] = (Setup)0x0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x74) = &DAT_0871273c;
  this[0x78] = (Setup)0x0;
  this[0x79] = (Setup)0x0;
  this[0x7a] = (Setup)0x0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x7c) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x80) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x84) = &DAT_0871273c;
  *(undefined4 *)(this + 0x88) = 0;
  this[0x8c] = (Setup)0x0;
  this[0x8d] = (Setup)0x1;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x90) = &DAT_0871273c;
  this[0x94] = (Setup)0x0;
  this[0x95] = (Setup)0x0;
  this[0x96] = (Setup)0x0;
  this[0x97] = (Setup)0x0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  this[0xa0] = (Setup)0x0;
  this[0xa1] = (Setup)0x0;
  this[0xa4] = (Setup)0x0;
  this[0xa5] = (Setup)0x0;
  this[0xa6] = (Setup)0x1;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xb0) = 0xffffffff;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0x3f800000;
  *(undefined4 *)(this + 0xc4) = 0x42c80000;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 200;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  this[0xec] = (Setup)0x0;
  *(undefined4 *)(this + 0xf0) = 0;
  this[0xf4] = (Setup)0x0;
  *(undefined4 *)(this + 0xf8) = 0;
  this[0xfc] = (Setup)0x0;
  *(undefined4 *)(this + 0x100) = 0;
  this[0x104] = (Setup)0x0;
  *(undefined4 *)(this + 0x108) = 0;
  this[0x10c] = (Setup)0x0;
  *(undefined4 *)(this + 0x110) = 0;
  this[0x114] = (Setup)0x0;
  *(undefined4 *)(this + 0x118) = 0;
  this[0x11c] = (Setup)0x0;
  *(undefined4 *)(this + 0x120) = 0;
  this[0x124] = (Setup)0x0;
  *(undefined4 *)(this + 0x128) = 0;
  this[300] = (Setup)0x0;
  *(undefined4 *)(this + 0x130) = 0;
  this[0x134] = (Setup)0x0;
  *(undefined4 *)(this + 0x138) = 0;
  this[0x13c] = (Setup)0x0;
  *(undefined4 *)(this + 0x140) = 0;
  this[0x144] = (Setup)0x0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x158) = 0xffffffff;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = 0;
  *(undefined4 *)(this + 0x170) = 0;
  ref2::io::File::File((File *)(this + 0x174));
  ref2::io::File::File((File *)(this + 0x178));
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x17c) = &DAT_0871273c;
  uVar2 = std::
          __simple_alloc<std::_List_node<dice::bf::CampaignEntry>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x180) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x180) + 4) = *(int *)(this + 0x180);
  *(undefined4 *)(this + 0x184) = 0;
  puVar3 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::string>,std::__default_alloc_template<true,0>>::
           allocate(1);
  *(undefined4 **)(this + 0x184) = puVar3;
  *(undefined4 *)(this + 0x188) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 0x184) + 4) = 0;
  *(int *)(*(int *)(this + 0x184) + 8) = *(int *)(this + 0x184);
  *(int *)(*(int *)(this + 0x184) + 0xc) = *(int *)(this + 0x184);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 400) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x198) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x19c) = &DAT_0871273c;
  *(undefined4 *)(this + 0x1a0) = 0;
  puVar3 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x1a0) = puVar3;
  *(undefined4 *)(this + 0x1a4) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 0x1a0) + 4) = 0;
  *(int *)(*(int *)(this + 0x1a0) + 8) = *(int *)(this + 0x1a0);
  *(int *)(*(int *)(this + 0x1a0) + 0xc) = *(int *)(this + 0x1a0);
  this[0x1ac] = (Setup)0x0;
  this[0x1ad] = (Setup)0x0;
  *(undefined4 *)(this + 0x1b0) = 0;
  this[0x1b4] = (Setup)0x1;
  this[0x1b5] = (Setup)0x0;
  this[0x1b6] = (Setup)0x1;
  this[0x1b7] = (Setup)0x0;
  this[0x1b8] = (Setup)0x0;
  this[0x1b9] = (Setup)0x0;
  this[0x1ba] = (Setup)0x0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x1bc) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x1c0) = &DAT_0871273c;
  *(undefined4 *)(this + 0x1c8) = 0;
  std::string::string((string *)local_2c,"ConsoleRun",local_3c);
  ref2::io::ConsoleRunServer::ConsoleRunServer
            ((ConsoleRunServer *)(this + 0x1cc),ref2::io::remoteConsole,(string *)local_2c);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar6 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"ConsoleMessage",local_3c);
  ref2::io::ConsoleMessageServer::ConsoleMessageServer
            ((ConsoleMessageServer *)(this + 0x1dc),ref2::io::remoteConsole,(string *)local_4c);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar6 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"ConsoleInfo",local_3c);
  ref2::io::ConsoleInfoServer::ConsoleInfoServer
            ((ConsoleInfoServer *)(this + 0x1ec),ref2::io::remoteConsole,(string *)local_4c);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar6 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  *(undefined4 *)(this + 0x204) = 1;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x208) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x210) = &DAT_0871273c;
  this[0x214] = (Setup)0x0;
  this[0x215] = (Setup)0x0;
  this[0x216] = (Setup)0x1;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x218) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x21c) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x220) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x224) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x228) = &DAT_0871273c;
  *(undefined4 *)(this + 0x22c) = 0x42960000;
  *(undefined4 *)(this + 0x230) = 0x43960000;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x23c) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x244) = &DAT_0871273c;
  *(undefined4 *)(this + 0x248) = 0;
  *(undefined4 *)(this + 0x24c) = 0x3f800000;
  pSVar4 = this + 0x254;
  iVar6 = 1;
  do {
    iVar6 = iVar6 + -1;
    *(undefined4 *)pSVar4 = 0;
    *(undefined4 *)(pSVar4 + 4) = 0;
    *(undefined4 *)(pSVar4 + 8) = 0;
    pSVar4 = pSVar4 + 0xc;
  } while (iVar6 != -1);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x26c) = &DAT_0871273c;
  ServerSettings::ServerSettings((ServerSettings *)(this + 0x270));
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x354) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x358) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x364) = &DAT_0871273c;
  *(undefined4 *)(this + 0x36c) = 0;
  *(undefined4 *)(this + 0x370) = 0;
  *(undefined4 *)(this + 0x368) = 0;
  this[0x374] = (Setup)0x1;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x378) = &DAT_0871273c;
  uVar2 = std::
          __simple_alloc<std::_List_node<dice::bf::CustomGame>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x37c) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x37c) + 4) = *(int *)(this + 0x37c);
  CustomGame::CustomGame((CustomGame *)(this + 0x380));
  *(undefined4 *)(this + 0x3a8) = 0;
  puVar3 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x3a8) = puVar3;
  *(undefined4 *)(this + 0x3ac) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 0x3a8) + 4) = 0;
  *(int *)(*(int *)(this + 0x3a8) + 8) = *(int *)(this + 0x3a8);
  *(int *)(*(int *)(this + 0x3a8) + 0xc) = *(int *)(this + 0x3a8);
  this[0x3b4] = (Setup)0x0;
  std::string::string((string *)(this + 0x3b8),"English",(allocator *)local_4c);
  this[0x3bc] = (Setup)0x0;
  this[0x3bd] = (Setup)0x0;
  this[0x3be] = (Setup)0x0;
  this[0x3bf] = (Setup)0x0;
  this[0x3c0] = (Setup)0x0;
  this[0x3c1] = (Setup)0x1;
  this[0x3c2] = (Setup)0x1;
  this[0x3c3] = (Setup)0x0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x3c4) = &DAT_0871273c;
  *(undefined4 *)(this + 0x3c8) = 0;
  this[0x3cc] = (Setup)0x0;
  *(undefined4 *)(this + 0x3d0) = 0;
  *(undefined4 *)(this + 0x3d4) = 0;
  *(undefined4 *)(this + 0x3d8) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x3dc) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x3e0) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x3e4) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 1000) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x3ec) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x3f0) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x3f4) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x3f8) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x3fc) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x400) = &DAT_0871273c;
  this[0x404] = (Setup)0x0;
  *(undefined4 *)(this + 0x408) = 9;
  this[0x40c] = (Setup)0x0;
  *(undefined4 *)(this + 0x410) = 0;
  this[0x414] = (Setup)0x0;
  *(undefined4 *)(this + 0x418) = 0;
  this[0x41c] = (Setup)0x0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x420) = &DAT_0871273c;
  *(undefined4 *)(this + 0x424) = 0;
  puVar3 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x424) = puVar3;
  *(undefined4 *)(this + 0x428) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 0x424) + 4) = 0;
  *(int *)(*(int *)(this + 0x424) + 8) = *(int *)(this + 0x424);
  *(int *)(*(int *)(this + 0x424) + 0xc) = *(int *)(this + 0x424);
  std::string::string((string *)(this + 0x430),"",(allocator *)local_4c);
  *(undefined4 *)(this + 0x438) = 0;
  *(undefined4 *)(this + 0x43c) = 0;
  *(undefined4 *)(this + 0x434) = 0;
  pfVar5 = (float *)std::__simple_alloc<float,std::__default_alloc_template<true,0>>::allocate(100);
  *(float **)(this + 0x438) = pfVar5;
  *(float **)(this + 0x43c) = pfVar5 + 100;
  *(float **)(this + 0x434) = pfVar5;
  local_50 = 0.0;
  pfVar5 = std::fill_n<float*,unsigned_int,float>(pfVar5,100,&local_50);
  *(float **)(this + 0x438) = pfVar5;
  *(undefined4 *)(this + 0x440) = 0;
  *(undefined4 *)(this + 0x450) = 0;
  this[0x454] = (Setup)0x0;
  strlen("bf1942/levels/guadalCanal/");
  iVar8 = 0;
  std::string::assign((char *)(this + 0x17c),0x866d65f);
  strlen("BF1942");
  std::string::assign((char *)(this + 0x3e4),0x866d67a);
  strlen("BF1942");
  std::string::assign((char *)(this + 0x380),0x866d67a);
  strlen("mods/BF1942/");
  std::string::assign((char *)(this + 0x378),0x866d681);
  strlen("mods/BF1942/");
  std::string::assign((char *)(this + 0x3e0),0x866d681);
  strlen("ServerSettings.con");
  iVar6 = std::string::assign((char *)(this + 0x26c),0x866d68e);
  iVar7 = *(int *)(this + 0xe0);
  if (0 < iVar7) {
    do {
      puVar3 = *(undefined4 **)(this + 0xd4);
      local_54 = 0;
      if (puVar3 == *(undefined4 **)(this + 0xd8)) {
        iVar6 = std::vector<float,std::allocator<float>>::_M_insert_aux
                          ((vector<float,std::allocator<float>> *)(this + 0xd0),
                           *(undefined4 *)(this + 0xd4),&local_54,iVar6);
        iVar7 = *(int *)(this + 0xe0);
      }
      else {
        iVar6 = 0;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0;
          iVar7 = *(int *)(this + 0xe0);
          iVar6 = *(int *)(this + 0xd4);
        }
        iVar6 = iVar6 + 4;
        *(int *)(this + 0xd4) = iVar6;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7);
  }
  setup = this;
  __seed = time((time_t *)0x0);
  srand(__seed);
  *(undefined4 *)(this + 0x444) = 0x3f800000;
  *(undefined4 *)(this + 0x448) = 0x3f800000;
  *(undefined4 *)(this + 0x44c) = 0x40000000;
  *(undefined4 *)(this + 0x254) = 0x43160000;
  *(undefined4 *)(this + 600) = 0x41200000;
  *(undefined4 *)(this + 0x25c) = 0x43160000;
  *(undefined4 *)(this + 0x260) = 0x43160000;
  *(undefined4 *)(this + 0x264) = 0x41200000;
  *(undefined4 *)(this + 0x268) = 0x43160000;
  this[0x41d] = (Setup)0x0;
  return;
}

