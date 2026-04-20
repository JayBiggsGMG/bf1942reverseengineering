// Original: ~_DownloadManagerEvent
// Cleaned: DownloadManagerEvent
// Address: 0x08122120


/* dice::bf::DownloadManager::_DownloadManagerEvent::~_DownloadManagerEvent() */

void __thiscall
dice::bf::DownloadManager::_DownloadManagerEvent::~_DownloadManagerEvent
          (_DownloadManagerEvent *this)

{
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  int *piVar1;
  bool bVar2;
  undefined1 *puVar3;
  allocator *paVar4;
  string local_14c [16];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  piVar1 = GameEvent::mMemoryPool;
  bVar2 = GameEvent::mMemoryPool == (int *)0x0;
  *(undefined ***)this = &PTR___cxa_pure_virtual_086c85f0;
  if (bVar2) {
    std::string::string(local_14c,"",local_13c);
    paVar4 = local_11c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar4);
    ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,local_14c,puVar3,paVar4,piVar1);
    std::operator<<(local_fc,"mem err");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string(local_14c);
    in_ECX = extraout_ECX;
    piVar1 = GameEvent::mMemoryPool;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,this,in_ECX,in_ECX);
  return;
}

