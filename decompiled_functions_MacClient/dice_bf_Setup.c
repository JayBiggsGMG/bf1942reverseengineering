/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::Setup
 * Entry: 005ce7f8
 * Naming: semantic
 */


/* dice::bf::Setup::Setup() */

void __thiscall dice::bf::Setup::Setup(Setup *this)

{
  uint uVar1;
  RenderSetup *this_00;
  int iVar2;
  ostream *poVar3;
  Setup *pSVar4;
  uint local_110;
  string asStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  SoundSetup::SoundSetup((SoundSetup *)this);
  this[0x55] = (Setup)0x0;
  this[0x56] = (Setup)0x0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  this[0x6c] = (Setup)0x0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0xffffffff;
  this[0x80] = (Setup)0x0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  this[0x9c] = (Setup)0x0;
  this[0x9d] = (Setup)0x0;
  this[0x9e] = (Setup)0x0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  this[200] = (Setup)0x0;
  this[0xc9] = (Setup)0x1;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  this[0xd8] = (Setup)0x0;
  this[0xd9] = (Setup)0x0;
  this[0xda] = (Setup)0x0;
  this[0xdb] = (Setup)0x0;
  *(float *)(this + 0xdc) = 0.0;
  *(undefined4 *)(this + 0xe0) = 0;
  this[0xe4] = (Setup)0x0;
  this[0xe5] = (Setup)0x0;
  this[0xe8] = (Setup)0x0;
  this[0xe9] = (Setup)0x0;
  this[0xea] = (Setup)0x0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf4) = 0xffffffff;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(float *)(this + 0x104) = 1.0;
  *(float *)(this + 0x108) = 100.0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 200;
  *(float *)(this + 0x128) = 0.0;
  *(float *)(this + 300) = 0.0;
  this[0x130] = (Setup)0x0;
  *(float *)(this + 0x134) = 0.0;
  this[0x138] = (Setup)0x0;
  *(float *)(this + 0x13c) = 0.0;
  this[0x140] = (Setup)0x0;
  *(float *)(this + 0x144) = 0.0;
  this[0x148] = (Setup)0x0;
  *(float *)(this + 0x14c) = 0.0;
  this[0x150] = (Setup)0x0;
  *(float *)(this + 0x154) = 0.0;
  this[0x158] = (Setup)0x0;
  *(float *)(this + 0x15c) = 0.0;
  this[0x160] = (Setup)0x0;
  *(float *)(this + 0x164) = 0.0;
  this[0x168] = (Setup)0x0;
  *(float *)(this + 0x16c) = 0.0;
  this[0x170] = (Setup)0x0;
  *(float *)(this + 0x174) = 0.0;
  this[0x178] = (Setup)0x0;
  *(float *)(this + 0x17c) = 0.0;
  this[0x180] = (Setup)0x0;
  *(float *)(this + 0x184) = 0.0;
  this[0x188] = (Setup)0x0;
  *(float *)(this + 0x18c) = 0.0;
  *(undefined4 *)(this + 400) = 0;
  *(float *)(this + 0x194) = 0.0;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0xffffffff;
  *(undefined4 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined4 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x1ac) = 0;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x1b4) = 0;
  ref2::io::File::File((File *)(this + 0x1b8));
  ref2::io::File::File((File *)(this + 0x1bc));
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined4 *)(this + 0x1c4) = 0;
  *(undefined4 *)(this + 0x1c8) = 0;
  std::__list_deleter<dice::bf::CampaignEntry,std::allocator<dice::bf::CampaignEntry>>::
  __list_deleter((__list_deleter<dice::bf::CampaignEntry,std::allocator<dice::bf::CampaignEntry>> *)
                 (this + 0x1cc));
  *(undefined4 *)(this + 0x1d8) = 0;
  *(undefined4 *)(this + 0x1dc) = 0;
  *(Setup **)(this + 0x1e0) = this + 0x1dc;
  *(undefined4 *)(this + 0x1e4) = 0;
  *(undefined4 *)(this + 0x1e8) = 0;
  *(undefined4 *)(this + 0x1ec) = 0;
  *(undefined4 *)(this + 500) = 0;
  *(undefined4 *)(this + 0x1f8) = 0;
  *(undefined4 *)(this + 0x1fc) = 0;
  *(undefined4 *)(this + 0x200) = 0;
  *(undefined4 *)(this + 0x204) = 0;
  *(undefined4 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 0x20c) = 0;
  *(undefined4 *)(this + 0x210) = 0;
  *(Setup **)(this + 0x214) = this + 0x210;
  this[0x218] = (Setup)0x0;
  this[0x219] = (Setup)0x0;
  *(undefined4 *)(this + 0x21c) = 0;
  this[0x220] = (Setup)0x1;
  this[0x221] = (Setup)0x0;
  this[0x222] = (Setup)0x1;
  this[0x223] = (Setup)0x0;
  this[0x224] = (Setup)0x0;
  this[0x225] = (Setup)0x0;
  this[0x226] = (Setup)0x0;
  *(undefined4 *)(this + 0x228) = 0;
  *(undefined4 *)(this + 0x22c) = 0;
  *(undefined4 *)(this + 0x230) = 0;
  *(undefined4 *)(this + 0x234) = 0;
  *(undefined4 *)(this + 0x238) = 0;
  *(undefined4 *)(this + 0x23c) = 0;
  *(undefined4 *)(this + 0x244) = 0;
  std::string::string(asStack_10c,"ConsoleRun");
  ref2::io::ConsoleRunServer::ConsoleRunServer
            ((ConsoleRunServer *)(this + 0x248),ref2::io::remoteConsole,asStack_10c);
  std::string::~string(asStack_10c);
  std::string::string(asStack_100,"ConsoleMessage");
  ref2::io::ConsoleMessageServer::ConsoleMessageServer
            ((ConsoleMessageServer *)(this + 0x260),ref2::io::remoteConsole,asStack_100);
  std::string::~string(asStack_100);
  std::string::string(asStack_f4,"ConsoleInfo");
  ref2::io::ConsoleInfoServer::ConsoleInfoServer
            ((ConsoleInfoServer *)(this + 0x278),ref2::io::remoteConsole,asStack_f4);
  std::string::~string(asStack_f4);
  *(undefined4 *)(this + 0x2a0) = 1;
  *(undefined4 *)(this + 0x2a4) = 0;
  *(undefined4 *)(this + 0x2a8) = 0;
  *(undefined4 *)(this + 0x2ac) = 0;
  pSVar4 = this + 0x338;
  *(undefined4 *)(this + 0x2b4) = 0;
  *(undefined4 *)(this + 0x2b8) = 0;
  *(undefined4 *)(this + 700) = 0;
  this[0x2c0] = (Setup)0x0;
  this[0x2c1] = (Setup)0x0;
  this[0x2c2] = (Setup)0x0;
  *(undefined4 *)(this + 0x2c4) = 0;
  *(undefined4 *)(this + 0x2c8) = 0;
  *(undefined4 *)(this + 0x2cc) = 0;
  *(undefined4 *)(this + 0x2d0) = 0;
  *(undefined4 *)(this + 0x2d4) = 0;
  *(undefined4 *)(this + 0x2d8) = 0;
  *(undefined4 *)(this + 0x2dc) = 0;
  *(undefined4 *)(this + 0x2e0) = 0;
  *(undefined4 *)(this + 0x2e4) = 0;
  *(undefined4 *)(this + 0x2e8) = 0;
  *(undefined4 *)(this + 0x2ec) = 0;
  *(undefined4 *)(this + 0x2f0) = 0;
  *(undefined4 *)(this + 0x2f4) = 0;
  *(undefined4 *)(this + 0x2f8) = 0;
  *(undefined4 *)(this + 0x2fc) = 0;
  *(float *)(this + 0x300) = 75.0;
  *(float *)(this + 0x304) = 300.0;
  *(undefined4 *)(this + 0x310) = 0;
  *(undefined4 *)(this + 0x314) = 0;
  *(undefined4 *)(this + 0x318) = 0;
  *(undefined4 *)(this + 800) = 0;
  *(undefined4 *)(this + 0x324) = 0;
  *(undefined4 *)(this + 0x328) = 0;
  *(undefined4 *)(this + 0x32c) = 0;
  *(float *)(this + 0x330) = 1.0;
  do {
    *(float *)pSVar4 = 0.0;
    *(float *)(pSVar4 + 4) = 0.0;
    *(float *)(pSVar4 + 8) = 0.0;
    pSVar4 = pSVar4 + 0xc;
  } while (pSVar4 != this + 0x350);
  *(undefined4 *)(this + 0x350) = 0;
  *(undefined4 *)(this + 0x354) = 0;
  *(undefined4 *)(this + 0x358) = 0;
  *(undefined4 *)(this + 0x35c) = 0;
  *(undefined4 *)(this + 0x360) = 0;
  *(undefined4 *)(this + 0x364) = 0;
  *(undefined4 *)(this + 0x3b0) = 0;
  *(undefined4 *)(this + 0x3b4) = 0;
  *(undefined4 *)(this + 0x3b8) = 0;
  *(undefined4 *)(this + 0x3bc) = 0;
  *(undefined4 *)(this + 0x3c0) = 0;
  *(undefined4 *)(this + 0x3c4) = 0;
  ___cxa_vec_ctor(this + 0x3f4,10,0xc,std::string::string,std::string::~string);
  *(undefined4 *)(this + 0x470) = 0;
  *(undefined4 *)(this + 0x474) = 0;
  *(undefined4 *)(this + 0x478) = 0;
  *(undefined4 *)(this + 0x48c) = 0;
  *(undefined4 *)(this + 0x490) = 0;
  *(Setup **)(this + 0x494) = this + 0x490;
  *(undefined4 *)(this + 0x4b0) = 0;
  *(undefined4 *)(this + 0x4b4) = 0;
  *(undefined4 *)(this + 0x4b8) = 0;
  *(undefined4 *)(this + 0x4bc) = 0;
  *(undefined4 *)(this + 0x4c0) = 0;
  *(undefined4 *)(this + 0x4c4) = 0;
  *(undefined4 *)(this + 0x4d0) = 0;
  *(undefined4 *)(this + 0x4d4) = 0;
  *(undefined4 *)(this + 0x4d8) = 0;
  *(undefined4 *)(this + 0x4dc) = 0;
  *(undefined4 *)(this + 0x4e0) = 0;
  *(undefined4 *)(this + 0x4e4) = 0;
  this[0x4e8] = (Setup)0x1;
  *(undefined4 *)(this + 0x4ec) = 0;
  *(undefined4 *)(this + 0x4f0) = 0;
  *(undefined4 *)(this + 0x4f4) = 0;
  std::__list_deleter<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>>::__list_deleter
            ((__list_deleter<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>> *)
             (this + 0x4f8));
  CustomGame::CustomGame((CustomGame *)(this + 0x504));
  *(undefined4 *)(this + 0x55c) = 0;
  *(undefined4 *)(this + 0x560) = 0;
  *(Setup **)(this + 0x564) = this + 0x560;
  this[0x568] = (Setup)0x0;
  std::string::string((string *)(this + 0x56c),"English");
  this[0x578] = (Setup)0x0;
  this[0x579] = (Setup)0x0;
  this[0x57a] = (Setup)0x0;
  this[0x57b] = (Setup)0x0;
  this[0x57c] = (Setup)0x0;
  this[0x57d] = (Setup)0x1;
  this[0x57e] = (Setup)0x1;
  this[0x57f] = (Setup)0x0;
  *(undefined4 *)(this + 0x580) = 0;
  *(undefined4 *)(this + 0x584) = 0;
  *(undefined4 *)(this + 0x588) = 0;
  *(undefined4 *)(this + 0x58c) = 0;
  this[0x590] = (Setup)0x0;
  *(undefined4 *)(this + 0x594) = 0;
  *(undefined4 *)(this + 0x598) = 0;
  *(undefined4 *)(this + 0x59c) = 0;
  *(undefined4 *)(this + 0x5a0) = 0;
  *(undefined4 *)(this + 0x5a4) = 0;
  *(undefined4 *)(this + 0x5a8) = 0;
  *(undefined4 *)(this + 0x5ac) = 0;
  *(undefined4 *)(this + 0x5b0) = 0;
  *(undefined4 *)(this + 0x5b4) = 0;
  *(undefined4 *)(this + 0x5b8) = 0;
  *(undefined4 *)(this + 0x5bc) = 0;
  *(undefined4 *)(this + 0x5c0) = 0;
  *(undefined4 *)(this + 0x5c4) = 0;
  *(undefined4 *)(this + 0x5c8) = 0;
  *(undefined4 *)(this + 0x5cc) = 0;
  *(undefined4 *)(this + 0x5d0) = 0;
  *(undefined4 *)(this + 0x5d4) = 0;
  *(undefined4 *)(this + 0x5d8) = 0;
  *(undefined4 *)(this + 0x5dc) = 0;
  *(undefined4 *)(this + 0x5e0) = 0;
  *(undefined4 *)(this + 0x5e4) = 0;
  *(undefined4 *)(this + 0x5e8) = 0;
  *(undefined4 *)(this + 0x5ec) = 0;
  *(undefined4 *)(this + 0x5f0) = 0;
  *(undefined4 *)(this + 0x5f4) = 0;
  *(undefined4 *)(this + 0x5f8) = 0;
  *(undefined4 *)(this + 0x5fc) = 0;
  *(undefined4 *)(this + 0x600) = 0;
  *(undefined4 *)(this + 0x604) = 0;
  *(undefined4 *)(this + 0x608) = 0;
  *(undefined4 *)(this + 0x60c) = 0;
  *(undefined4 *)(this + 0x610) = 0;
  *(undefined4 *)(this + 0x614) = 0;
  this[0x618] = (Setup)0x0;
  *(undefined4 *)(this + 0x61c) = 9;
  this[0x620] = (Setup)0x0;
  *(undefined4 *)(this + 0x624) = 0;
  this[0x630] = (Setup)0x0;
  *(undefined4 *)(this + 0x634) = 0;
  *(undefined4 *)(this + 0x638) = 0;
  *(undefined4 *)(this + 0x63c) = 0;
  *(undefined4 *)(this + 0x640) = 0;
  *(undefined4 *)(this + 0x644) = 0;
  *(Setup **)(this + 0x648) = this + 0x644;
  std::string::string((string *)(this + 0x64c),"");
  *(undefined4 *)(this + 0x658) = 0;
  *(undefined4 *)(this + 0x65c) = 0;
  *(undefined4 *)(this + 0x660) = 0;
  *(undefined4 *)(this + 0x668) = 0;
  *(undefined4 *)(this + 0x66c) = 0;
  *(undefined4 *)(this + 0x670) = 0;
  *(undefined4 *)(this + 0x674) = 0;
  *(undefined4 *)(this + 0x67c) = 0;
  std::string::assign((string *)(this + 0x1c0),"bf1942/levels/guadalCanal/");
  std::string::assign((string *)(this + 0x5b8),"BF1942");
  std::string::assign((string *)(this + 0x504),"BF1942");
  std::string::assign((string *)(this + 0x4ec),"mods/BF1942/");
  std::string::assign((string *)(this + 0x5ac),"mods/BF1942/");
  std::string::assign((string *)(this + 0x350),"ServerSettings.con");
  for (iVar2 = 0; iVar2 < *(int *)(this + 0x124); iVar2 = iVar2 + 1) {
    local_110 = local_110 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (this + 0x114,&DAT_0093f99c,local_110);
  }
  setup = this;
  uVar1 = _time((time_t *)0x0);
  _srand(uVar1);
  if (this[0x220] == (Setup)0x0) {
    this[0xc9] = (Setup)0x0;
  }
  this_00 = operator_new(0x124);
  if (this_00 != (RenderSetup *)0x0) {
    RenderSetup::RenderSetup(this_00);
  }
  *(RenderSetup **)(this + 0x21c) = this_00;
  local_e8 = 150.0;
  local_e4 = 10.0;
  local_e0 = 150.0;
  *(float *)(this + 0x338) = 150.0;
  *(float *)(this + 0x33c) = 10.0;
  local_dc = 150.0;
  local_d8 = 10.0;
  *(float *)(this + 0x340) = 150.0;
  *(float *)(this + 0x344) = 150.0;
  local_d4 = 150.0;
  *(float *)(this + 0x348) = 10.0;
  *(float *)(this + 0x34c) = 150.0;
  this[0x631] = (Setup)0x0;
  iVar2 = _CreateEventA(0,0,0,"bf1942_server_quit_event");
  *(int *)(this + 0x678) = iVar2;
  if (iVar2 == 0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    poVar3 = std::operator<<(aoStack_98,"Couldn\'t create quit event with name \'");
    poVar3 = std::operator<<(poVar3,"bf1942_server_quit_event");
    std::operator<<(poVar3,"\'");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  return;
}


