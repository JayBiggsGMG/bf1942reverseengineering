// Original: openFile
// Cleaned: openFile
// Address: 0x0805D470


/* dice::bf::EventLogger::openFile(std::string const&) */

bool __thiscall dice::bf::EventLogger::openFile(EventLogger *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  EventLogger *pEVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  allocator *paVar7;
  undefined4 uVar8;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  bVar4 = false;
  if (*(int *)this == 0) {
    pEVar3 = this;
    for (iVar2 = 0xe; pEVar3 = pEVar3 + 4, iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pEVar3 = 0;
    }
    if (this[0x44] != (EventLogger)0x0) {
      uVar5 = deflateInit_(this + 4,9,"1.1.3",0x38);
      uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 != 0) {
        std::string::string((string *)local_11c,"",local_12c);
        paVar7 = local_14c;
        puVar6 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar7);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar6,paVar7,uVar8
                          );
        std::operator<<(local_fc,"Couldn\'t initialize compressed stream.");
        ref2::Debug::~Debug(local_10c);
        LOCK();
        piVar1 = (int *)(local_13c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_11c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
        }
      }
    }
    iVar2 = (**(code **)(*ref2::io::fileManager + 0xc))(ref2::io::fileManager,param_1,0,2,0);
    bVar4 = iVar2 != 0;
    *(int *)this = iVar2;
  }
  return bVar4;
}

