/*
 * Program: Battlefield 1942
 * Function: dice::bf::ClientConnection::ClientConnection
 * Entry: 0040fae0
 * Naming: semantic
 */


/* dice::bf::ClientConnection::ClientConnection() */

void __thiscall dice::bf::ClientConnection::ClientConnection(ClientConnection *this)

{
  BitStream *pBVar1;
  PlayerActionManager *this_00;
  GameEventManager *this_01;
  GhostManager *this_02;
  StringManager *this_03;
  PBFragmentManager *this_04;
  DownloadManager *this_05;
  double dVar2;
  string asStack_5a0 [12];
  string asStack_594 [12];
  string asStack_588 [12];
  string asStack_57c [12];
  string asStack_570 [12];
  string asStack_564 [12];
  string asStack_558 [12];
  string asStack_54c [12];
  string asStack_540 [12];
  string asStack_534 [12];
  string asStack_528 [12];
  string asStack_51c [12];
  string asStack_510 [12];
  string asStack_504 [12];
  string asStack_4f8 [12];
  string asStack_4ec [12];
  string asStack_4e0 [16];
  Debug aDStack_4d0 [32];
  undefined1 auStack_4b0 [120];
  Debug aDStack_438 [32];
  undefined1 auStack_418 [120];
  Debug aDStack_3a0 [32];
  undefined1 auStack_380 [120];
  Debug aDStack_308 [32];
  undefined1 auStack_2e8 [120];
  Debug aDStack_270 [32];
  undefined1 auStack_250 [120];
  Debug aDStack_1d8 [32];
  undefined1 auStack_1b8 [120];
  Debug aDStack_140 [32];
  undefined1 auStack_120 [120];
  Debug aDStack_a8 [32];
  undefined1 auStack_88 [136];
  
  *(undefined4 *)(this + 4) = 0;
  this[8] = (ClientConnection)0x0;
  this[9] = (ClientConnection)0x0;
  this[10] = (ClientConnection)0x1;
  *(undefined4 *)(this + 0xc) = 0x14;
  *(undefined4 *)(this + 0x10) = 0x578;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  std::deque<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>>::deque
            ((deque<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>> *)(this + 0x34));
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(uint *)(this + 0x68) = *(uint *)(this + 0x68) & 0x80000000;
  *(undefined4 *)(this + 0x74) = 0;
  this[0x78] = (ClientConnection)0x0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  this[0x88] = (ClientConnection)0x0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(double *)(this + 0x114) = 0.0;
  this[0x142] = (ClientConnection)0x0;
  this[0x143] = (ClientConnection)0x0;
  *(double *)(this + 0x148) = 0.0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0xffffffff;
  *(undefined4 *)(this + 0x158) = 0xffffffff;
  *(undefined4 *)(this + 0x15c) = 0;
  this[0x160] = (ClientConnection)0x0;
  *(float *)(this + 0x164) = 0.0;
  *(undefined4 *)(this + 0x168) = 0;
  pBVar1 = operator_new(0x68);
  if (pBVar1 != (BitStream *)0x0) {
    ref2::io::BitStream::BitStream(pBVar1,0x400);
  }
  *(BitStream **)(this + 0x7c) = pBVar1;
  if (pBVar1 == (BitStream *)0x0) {
    std::string::string(asStack_5a0,"");
    std::string::string(asStack_594,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_4d0,4,asStack_5a0,0,asStack_594);
    ref2::formatString((char *)asStack_588,"failed to create bitstream");
    std::operator<<(auStack_4b0,asStack_588);
    std::string::~string(asStack_588);
    ref2::Debug::~Debug(aDStack_4d0);
    std::string::~string(asStack_594);
    std::string::~string(asStack_5a0);
  }
  pBVar1 = operator_new(0x68);
  if (pBVar1 != (BitStream *)0x0) {
    ref2::io::BitStream::BitStream(pBVar1,0x400);
  }
  *(BitStream **)(this + 0x80) = pBVar1;
  if (pBVar1 == (BitStream *)0x0) {
    std::string::string(asStack_57c,"");
    std::string::string(asStack_594,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_438,4,asStack_57c,0,asStack_594);
    ref2::formatString((char *)asStack_570,"failed to create bitstream");
    std::operator<<(auStack_418,asStack_570);
    std::string::~string(asStack_570);
    ref2::Debug::~Debug(aDStack_438);
    std::string::~string(asStack_594);
    std::string::~string(asStack_57c);
  }
  this_00 = operator_new(0x104);
  if (this_00 != (PlayerActionManager *)0x0) {
    PlayerActionManager::PlayerActionManager(this_00);
  }
  *(PlayerActionManager **)(this + 0x1c) = this_00;
  if (this_00 == (PlayerActionManager *)0x0) {
    std::string::string(asStack_564,"");
    std::string::string(asStack_594,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_3a0,4,asStack_564,0,asStack_594);
    ref2::formatString((char *)asStack_558,"Failed to create netmessagehandler");
    std::operator<<(auStack_380,asStack_558);
    std::string::~string(asStack_558);
    ref2::Debug::~Debug(aDStack_3a0);
    std::string::~string(asStack_594);
    std::string::~string(asStack_564);
  }
  this_01 = operator_new(0x118);
  if (this_01 != (GameEventManager *)0x0) {
    GameEventManager::GameEventManager(this_01);
  }
  *(GameEventManager **)(this + 0x20) = this_01;
  if (this_01 == (GameEventManager *)0x0) {
    std::string::string(asStack_54c,"");
    std::string::string(asStack_594,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_308,4,asStack_54c,0,asStack_594);
    ref2::formatString((char *)asStack_540,"Failed to create netmessagehandler");
    std::operator<<(auStack_2e8,asStack_540);
    std::string::~string(asStack_540);
    ref2::Debug::~Debug(aDStack_308);
    std::string::~string(asStack_594);
    std::string::~string(asStack_54c);
  }
  this_02 = operator_new(0x114);
  if (this_02 != (GhostManager *)0x0) {
    GhostManager::GhostManager(this_02);
  }
  *(GhostManager **)(this + 0x24) = this_02;
  if (this_02 == (GhostManager *)0x0) {
    std::string::string(asStack_534,"");
    std::string::string(asStack_594,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_270,4,asStack_534,0,asStack_594);
    ref2::formatString((char *)asStack_528,"Failed to create netmessagehandler");
    std::operator<<(auStack_250,asStack_528);
    std::string::~string(asStack_528);
    ref2::Debug::~Debug(aDStack_270);
    std::string::~string(asStack_594);
    std::string::~string(asStack_534);
  }
  this_03 = operator_new(0x7c);
  if (this_03 != (StringManager *)0x0) {
    StringManager::StringManager(this_03);
  }
  *(StringManager **)(this + 0x2c) = this_03;
  if (this_03 == (StringManager *)0x0) {
    std::string::string(asStack_51c,"");
    std::string::string(asStack_594,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1d8,4,asStack_51c,0,asStack_594);
    ref2::formatString((char *)asStack_510,"Failed to create netmessagehandler");
    std::operator<<(auStack_1b8,asStack_510);
    std::string::~string(asStack_510);
    ref2::Debug::~Debug(aDStack_1d8);
    std::string::~string(asStack_594);
    std::string::~string(asStack_51c);
  }
  this_04 = operator_new(0x2c);
  if (this_04 != (PBFragmentManager *)0x0) {
    PBFragmentManager::PBFragmentManager(this_04);
  }
  *(PBFragmentManager **)(this + 0x30) = this_04;
  if (this_04 == (PBFragmentManager *)0x0) {
    std::string::string(asStack_504,"");
    std::string::string(asStack_594,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_504,0,asStack_594);
    ref2::formatString((char *)asStack_4f8,"Failed to create netmessagehandler");
    std::operator<<(auStack_120,asStack_4f8);
    std::string::~string(asStack_4f8);
    ref2::Debug::~Debug(aDStack_140);
    std::string::~string(asStack_594);
    std::string::~string(asStack_504);
  }
  this_05 = operator_new(0x138);
  if (this_05 != (DownloadManager *)0x0) {
    DownloadManager::DownloadManager(this_05);
  }
  *(DownloadManager **)(this + 0x28) = this_05;
  if (this_05 == (DownloadManager *)0x0) {
    std::string::string(asStack_4ec,"");
    std::string::string(asStack_594,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_4ec,0,asStack_594);
    ref2::formatString((char *)asStack_4e0,"Failed to create netmessagehandler");
    std::operator<<(auStack_88,asStack_4e0);
    std::string::~string(asStack_4e0);
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_594);
    std::string::~string(asStack_4ec);
  }
  addStreamManager(this,*(IStreamManager **)(this + 0x1c));
  addStreamManager(this,*(IStreamManager **)(this + 0x20));
  addStreamManager(this,*(IStreamManager **)(this + 0x24));
  addStreamManager(this,*(IStreamManager **)(this + 0x28));
  dVar2 = (double)ref2::io::System::getExactTime();
  *(float *)this = (float)dVar2;
  setConnectionType(this,0);
  return;
}


