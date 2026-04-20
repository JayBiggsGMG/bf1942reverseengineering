/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::initFileSystem
 * Entry: 005d5780
 * Naming: semantic
 */


/* dice::bf::Setup::initFileSystem() */

undefined8 __thiscall dice::bf::Setup::initFileSystem(Setup *this)

{
  char cVar7;
  int iVar2;
  ostream *poVar3;
  ulong uVar4;
  string *psVar5;
  undefined8 uVar1;
  __CFString *p_Var6;
  ulonglong uVar8;
  int *local_5b0;
  int *local_5ac;
  undefined4 local_5a8 [2];
  ushort local_5a0;
  ushort local_59e;
  ushort local_59a;
  ushort local_598;
  ushort local_596;
  string local_590;
  undefined1 auStack_58f [7];
  undefined1 *local_588;
  string asStack_584 [12];
  string asStack_578 [12];
  string asStack_56c [12];
  string asStack_560 [12];
  string asStack_554 [12];
  string asStack_548 [12];
  string asStack_53c [12];
  Game aGStack_530 [12];
  string asStack_524 [12];
  string asStack_518 [12];
  string asStack_50c [12];
  string asStack_500 [12];
  string asStack_4f4 [12];
  string asStack_4e8 [12];
  string asStack_4dc [12];
  string asStack_4d0 [12];
  string asStack_4c4 [12];
  string asStack_4b8 [12];
  string asStack_4ac [12];
  char acStack_4a0 [128];
  char acStack_420 [256];
  Debug aDStack_320 [32];
  ostream aoStack_300 [120];
  Debug aDStack_288 [32];
  ostream aoStack_268 [120];
  Debug aDStack_1f0 [32];
  ostream aoStack_1d0 [120];
  Debug aDStack_158 [32];
  undefined1 auStack_138 [120];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  local_5b0 = (int *)0x0;
  local_5ac = (int *)0x0;
  cVar7 = ref2::SmartItf<dice::ref2::io::IFileSystem,dice::ref2::io::IID_IFileSystem>::create
                    ((SmartItf<dice::ref2::io::IFileSystem,dice::ref2::io::IID_IFileSystem> *)
                     &local_5b0,(uint)-4.198362);
  if (cVar7 != '\0') {
    (**(code **)(*ref2::io::fileManager + 0x38))(ref2::io::fileManager,local_5b0);
  }
  cVar7 = ref2::SmartItf<dice::ref2::io::IArchiveHandler,dice::ref2::io::IID_IArchiveHandler>::
          create((SmartItf<dice::ref2::io::IArchiveHandler,dice::ref2::io::IID_IArchiveHandler> *)
                 &local_5ac,(uint)8.58338e+09);
  if (cVar7 != '\0') {
    (**(code **)(*ref2::io::fileManager + 0x40))(ref2::io::fileManager,local_5ac);
  }
  local_5a8[0] = 0x100;
  iVar2 = _GetComputerNameA(acStack_420,local_5a8);
  if (iVar2 == 0) {
    _strcpy(acStack_420,"unknown");
    std::string::string(asStack_584,"Setup.cpp");
    std::string::string(asStack_578,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_320,5,asStack_584,0xdf9,asStack_578);
    std::operator<<(aoStack_300,"Couldn\'t look up hostname, using \"unknown\" instead.");
    ref2::Debug::~Debug(aDStack_320);
    std::string::~string(asStack_578);
    std::string::~string(asStack_584);
  }
  std::string::assign((string *)(this + 0x2f4),acStack_420);
  std::string::string(asStack_56c,"BfLog_");
  std::operator+(asStack_560,asStack_56c,(longlong)(int)this + 0x2f4);
  std::operator+(asStack_554,(char *)asStack_560);
  std::string::assign((string *)(this + 0x2e8),asStack_554);
  std::string::~string(asStack_554);
  std::string::~string(asStack_560);
  std::string::~string(asStack_56c);
  if (ASL::mAppVersWithBuildStr == 0) {
    std::string::string(asStack_53c,"Setup.cpp");
    std::string::string(asStack_578,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1f0,5,asStack_53c,0xe21,asStack_578);
    Game::getVersionNumber(aGStack_530);
    poVar3 = std::operator<<(aoStack_1d0,"Version ");
    poVar3 = std::operator<<(poVar3,aGStack_530);
    poVar3 = std::operator<<(poVar3," ");
    std::operator<<(poVar3,_bfVersion);
    std::string::~string((string *)aGStack_530);
    ref2::Debug::~Debug(aDStack_1f0);
    std::string::~string(asStack_578);
    std::string::~string(asStack_53c);
  }
  else {
    _CFStringGetCString(ASL::mAppVersWithBuildStr,acStack_4a0,0x80,0);
    std::string::string(asStack_548,"Setup.cpp");
    std::string::string(asStack_578,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_288,5,asStack_548,0xe1e,asStack_578);
    poVar3 = std::operator<<(aoStack_268,"Version ");
    std::operator<<(poVar3,acStack_4a0);
    ref2::Debug::~Debug(aDStack_288);
    std::string::~string(asStack_578);
    std::string::~string(asStack_548);
  }
  _GetLocalTime(&local_5a0);
  std::string::string(asStack_524,"Setup.cpp");
  std::string::string(asStack_578,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_158,5,asStack_524,0xe2f,asStack_578);
  ref2::formatString((char *)asStack_518,"Log created %04d/%02d/%02d:%02d.02d",(ulonglong)local_5a0,
                     (ulonglong)local_59e,(ulonglong)local_59a,(ulonglong)local_598,
                     (ulonglong)local_596);
  std::operator<<(auStack_138,asStack_518);
  std::string::~string(asStack_518);
  ref2::Debug::~Debug(aDStack_158);
  std::string::~string(asStack_578);
  std::string::~string(asStack_524);
  std::string::string(asStack_50c,"Setup.cpp");
  std::string::string(asStack_578,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,5,asStack_50c,0xe30,asStack_578);
  std::operator<<(aoStack_a0,"--------------------------\n");
  ref2::Debug::~Debug(aDStack_c0);
  std::string::~string(asStack_578);
  std::string::~string(asStack_50c);
  if (((ulonglong)(byte)this[0x4ec] << 0x20) >> 0x27 == 0) {
    uVar8 = (longlong)(int)this + 0x4ed;
  }
  else {
    uVar8 = (ulonglong)*(uint *)(this + 0x4f4);
  }
  ref2::formatString((char *)&local_590,"%s/init.con",uVar8);
  while (iVar2 = std::string::find(&local_590,"//",0), iVar2 != -1) {
    uVar4 = std::string::find(&local_590,"//",0);
    psVar5 = (string *)std::string::replace(&local_590,uVar4,2,"/");
    std::string::assign(&local_590,psVar5);
  }
  cVar7 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,&local_590);
  if (cVar7 == '\0') {
    if (((ulonglong)(byte)local_590 << 0x20) >> 0x27 == 0) {
      local_588 = auStack_58f;
    }
    uVar1 = _CFStringCreateWithCString(*(undefined4 *)PTR_DAT_00951758,local_588,0);
    p_Var6 = (__CFString *)___CFStringMakeConstantString("kErrFileNotFound");
    ASL::ErrorDie(p_Var6,uVar1);
    _CFRelease(uVar1);
  }
  this[0x4e8] = (Setup)0x0;
  std::string::string(asStack_500,"");
  std::string::string(asStack_4f4,"");
  std::string::string(asStack_4e8,"");
  std::string::string(asStack_4dc,"");
  std::string::string(asStack_4d0,"");
  std::string::string(asStack_4c4,"");
  std::string::string(asStack_4b8,"");
  std::string::string(asStack_4ac,"");
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,&local_590,asStack_500,asStack_4f4,asStack_4e8,asStack_4dc,
             asStack_4d0,asStack_4c4);
  std::string::~string(asStack_4ac);
  std::string::~string(asStack_4b8);
  std::string::~string(asStack_4c4);
  std::string::~string(asStack_4d0);
  std::string::~string(asStack_4dc);
  std::string::~string(asStack_4e8);
  std::string::~string(asStack_4f4);
  std::string::~string(asStack_500);
  this[0x4e8] = (Setup)0x1;
  std::string::~string(&local_590);
  if (local_5ac != (int *)0x0) {
    (**(code **)(*local_5ac + 4))();
  }
  if (local_5b0 != (int *)0x0) {
    (**(code **)(*local_5b0 + 4))();
  }
  return 1;
}


