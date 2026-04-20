// Original: assignId
// Cleaned: assignId
// Address: 0x08433130


/* dice::ref2::io::NetworkManager::assignId(unsigned short) */

ushort __thiscall dice::ref2::io::NetworkManager::assignId(NetworkManager *this,ushort param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  allocator local_17c [16];
  int local_16c [4];
  allocator local_15c [16];
  int local_14c [4];
  Debug local_13c [16];
  ostream local_12c [224];
  int local_4c [4];
  int local_3c;
  int local_2c [7];
  
  if (param_1 == 0) {
    param_1 = *(ushort *)(this + 0x10);
    *(ushort *)(this + 0x10) = param_1 + 1;
  }
  else {
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
    ::find((ushort *)local_2c);
    local_3c = *(int *)(this + 0x14);
    if (local_2c[0] == local_3c) {
      if (*(ushort *)(this + 0x10) <= param_1) {
        *(ushort *)(this + 0x10) = param_1 + 1;
      }
    }
    else {
      formatString((ref2 *)local_4c,"Duplicate descriptor detected error %d",(uint)param_1,
                   extraout_ECX);
      std::string::string((string *)local_14c,"",local_15c);
      std::string::string((string *)local_16c,"",local_17c);
      Debug::Debug(local_13c,4,(string *)local_16c,0,(string *)local_14c);
      std::operator<<(local_12c,(string *)local_4c);
      Debug::~Debug(local_13c);
      LOCK();
      piVar1 = (int *)(local_16c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_14c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_4c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
      param_1 = 0;
    }
  }
  return param_1;
}

