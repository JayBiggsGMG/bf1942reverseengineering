// Original: seek
// Cleaned: seek
// Address: 0x0842C700


/* dice::ref2::io::FlatLZOReadStream::seek(dice::ref2::io::SeekOrigin, int) */

undefined4 __thiscall
dice::ref2::io::FlatLZOReadStream::seek(FlatLZOReadStream *this,ulong param_2,ulong param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  ostream *poVar5;
  undefined4 extraout_EDX;
  undefined1 *puVar6;
  allocator *paVar7;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  cVar3 = calcSeek(param_2,param_3,*(undefined4 *)(*(int *)(this + 0x40) + 4),this + 0x48);
  if (cVar3 == '\0') {
    uVar4 = extraout_EDX;
    std::string::string((string *)local_11c,"",local_12c);
    paVar7 = local_14c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar6,paVar7,uVar4);
    poVar5 = std::operator<<(local_fc,"Seek failed, origin: ");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,param_2);
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,param_2);
    }
    poVar5 = std::operator<<(poVar5,", offset: ");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      std::ostream::operator<<(poVar5,param_3);
    }
    else {
      std::ostream::operator<<(poVar5,param_3);
    }
    Debug::~Debug(local_10c);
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
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}

