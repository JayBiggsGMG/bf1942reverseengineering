/*
 * Program: Battlefield 1942
 * Function: dice::bf::DownloadManager::readEvent
 * Entry: 003dc66c
 * Naming: semantic
 */


/* dice::bf::DownloadManager::readEvent(dice::ref2::io::BitStream*,
   dice::bf::DownloadManager::_DownloadManagerEvent*&) */

undefined8 __thiscall
dice::bf::DownloadManager::readEvent
          (DownloadManager *this,BitStream *param_1,_DownloadManagerEvent **param_2)

{
  _DownloadManagerEvent *p_Var1;
  char cVar2;
  string asStack_230 [12];
  string asStack_224 [12];
  string asStack_218 [12];
  string asStack_20c [12];
  string asStack_200 [12];
  string asStack_1f4 [12];
  string asStack_1e8 [16];
  Debug aDStack_1d8 [32];
  undefined1 auStack_1b8 [120];
  Debug aDStack_140 [32];
  undefined1 auStack_120 [120];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (GameEvent::mMemoryPool == (int *)0x0) {
    std::string::string(asStack_1f4,"");
    std::string::string(asStack_1e8,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_1f4,0,asStack_1e8);
    std::operator<<(aoStack_88,"mem err");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_1e8);
    std::string::~string(asStack_1f4);
  }
  p_Var1 = (_DownloadManagerEvent *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x9c);
  if (p_Var1 != (_DownloadManagerEvent *)0x0) {
    *(undefined4 *)(p_Var1 + 8) = 0;
    *(undefined ***)p_Var1 = &PTR_getType_0096ec90;
  }
  *param_2 = p_Var1;
  if (p_Var1 == (_DownloadManagerEvent *)0x0) {
    std::string::string(asStack_230,"");
    std::string::string(asStack_224,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1d8,4,asStack_230,0,asStack_224);
    ref2::formatString((char *)asStack_218,"Failed to create event");
    std::operator<<(auStack_1b8,asStack_218);
    std::string::~string(asStack_218);
    ref2::Debug::~Debug(aDStack_1d8);
    std::string::~string(asStack_224);
    std::string::~string(asStack_230);
  }
  cVar2 = _DownloadManagerEvent::deSerialize(*param_2,param_1);
  if (cVar2 == '\0') {
    std::string::string(asStack_20c,"");
    std::string::string(asStack_224,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_20c,0,asStack_224);
    ref2::formatString((char *)asStack_200,"Failed to deSerialize event");
    std::operator<<(auStack_120,asStack_200);
    std::string::~string(asStack_200);
    ref2::Debug::~Debug(aDStack_140);
    std::string::~string(asStack_224);
    std::string::~string(asStack_20c);
  }
  return 1;
}


