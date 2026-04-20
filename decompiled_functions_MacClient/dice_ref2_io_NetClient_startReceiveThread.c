/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::startReceiveThread
 * Entry: 00278230
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::startReceiveThread() */

bool __thiscall dice::ref2::io::NetClient::startReceiveThread(NetClient *this)

{
  undefined4 uVar1;
  int iVar2;
  uint local_d0;
  string asStack_cc [12];
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  uVar1 = _CreateMutexA(0,0,0);
  *(undefined4 *)(this + 0xfc) = uVar1;
  iVar2 = _CreateThread(0,0,_clientReceiveThread,this,0,&local_d0);
  *(int *)(this + 0x100) = iVar2;
  if (iVar2 != 0) {
    std::string::string(asStack_b4,"NetClientThread");
    Profiler::registerThread(profiler,*(uint *)(this + 0x100),local_d0,asStack_b4);
    std::string::~string(asStack_b4);
  }
  else {
    std::string::string(asStack_cc,"");
    std::string::string(asStack_c0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_cc,0,asStack_c0);
    std::operator<<(aoStack_88,"clientReceiveThread was not created successfully");
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_c0);
    std::string::~string(asStack_cc);
  }
  return iVar2 != 0;
}


