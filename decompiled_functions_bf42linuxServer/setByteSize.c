// Original: setByteSize
// Cleaned: setByteSize
// Address: 0x083E2240


/* dice::ref2::io::BitStream::setByteSize(unsigned int) */

void __thiscall dice::ref2::io::BitStream::setByteSize(BitStream *this,uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  allocator *paVar4;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  int local_10c [4];
  Debug local_fc [16];
  ostream local_ec [224];
  
  if (*(uint *)(this + 4) < param_1) {
    std::string::string((string *)local_10c,"",local_11c);
    paVar4 = local_13c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar4);
    Debug::Debug(local_fc,4,(string *)local_12c,0,(string *)local_10c,puVar3,paVar4,this);
    std::operator<<(local_ec,"Invalid size set");
    Debug::~Debug(local_fc);
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_10c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
    }
  }
  else {
    *(uint *)(this + 0x1c) = param_1 << 3;
  }
  return;
}

