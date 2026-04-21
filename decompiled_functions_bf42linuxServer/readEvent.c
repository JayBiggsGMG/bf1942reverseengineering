// Original: readEvent
// Cleaned: readEvent
// Address: 0x08120C50


/* dice::bf::DownloadManager::readEvent(dice::ref2::io::BitStream*,
   dice::bf::DownloadManager::_DownloadManagerEvent*&) */

undefined4 __regparm3
dice::bf::DownloadManager::readEvent(BitStream *param_1,_DownloadManagerEvent **param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  Debug *unaff_EBX;
  BitStream *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  int local_16c [4];
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (GameEvent::mMemoryPool == (int *)0x0) {
    std::string::string(local_11c,"",local_12c);
    std::string::string((string *)local_13c,"",local_14c);
    unaff_EBX = local_10c;
    ref2::Debug::Debug(unaff_EBX,4,(string *)local_13c,0,local_11c);
    std::operator<<(local_fc,"mem err");
    ref2::Debug::~Debug(unaff_EBX);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  puVar4 = (undefined4 *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))
                     (GameEvent::mMemoryPool,0x9c,unaff_EBX,unaff_EBX);
  *puVar4 = &PTR_getType_086c75e0;
  puVar4[2] = 0;
  *in_stack_0000000c = puVar4;
  cVar3 = _DownloadManagerEvent::deSerialize
                    ((_DownloadManagerEvent *)*in_stack_0000000c,in_stack_00000008);
  if (cVar3 == '\0') {
    ref2::formatString((ref2 *)local_16c,"Failed to deSerialize event",extraout_ECX,extraout_ECX);
    std::string::string((string *)local_15c,"",local_14c);
    std::string::string((string *)local_13c,"",local_12c);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_15c);
    std::operator<<(local_fc,(string *)local_16c);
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
    piVar1 = (int *)(local_15c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
  }
  return 1;
}

