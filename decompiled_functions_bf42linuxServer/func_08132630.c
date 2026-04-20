// Original: set
// Cleaned: func_08132630
// Address: 0x08132630


/* dice::bf::GameEventManagerEvent::set(dice::bf::GameEventType, void*, unsigned short) */

undefined4 __thiscall
dice::bf::GameEventManagerEvent::set
          (GameEventManagerEvent *this,undefined4 param_2,void *param_3,ushort param_4)

{
  int *piVar1;
  int iVar2;
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  *(undefined4 *)(this + 0xc) = param_2;
  if (param_4 != 0) {
    if (0x40 < param_4) {
      ref2::formatString((ref2 *)local_2c,"Game event to big");
      std::string::string((string *)local_12c,"",local_13c);
      std::string::string((string *)local_14c,"",local_15c);
      ref2::Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c);
      std::operator<<(local_10c,(string *)local_2c);
      ref2::Debug::~Debug(local_11c);
      LOCK();
      piVar1 = (int *)(local_14c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_12c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      return 0;
    }
    memcpy(this + 0x10,param_3,(uint)param_4);
    this[0x110] = SUB21(param_4,0);
  }
  return 1;
}

