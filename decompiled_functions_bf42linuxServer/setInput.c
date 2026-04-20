// Original: setInput
// Cleaned: setInput
// Address: 0x08164030


/* dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,
   55u>::setInput(dice::ref2::io::PlayerInputMap, bool) */

void __regparm2
dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
          (undefined4 param_1,undefined4 param_2,int param_3,uint param_4,byte param_5)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  ostream *poVar4;
  undefined1 *puVar5;
  allocator *paVar6;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (0x36 < param_4) {
    std::string::string((string *)local_11c,"",local_12c);
    paVar6 = local_14c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar6);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar5,paVar6,param_2);
    poVar4 = std::operator<<(local_fc,"2 setInput out of range: ");
    if (((*(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc) & 8) == 0)) {
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,param_4);
    }
    else {
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,param_4);
    }
    poVar4 = std::operator<<(poVar4,". Max is: ");
    std::ostream::operator<<(poVar4,0x37);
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
    bVar3 = 0;
    if (0x36 < param_4) goto LAB_08164086;
  }
  bVar3 = (byte)param_4 & 0x1f;
  bVar3 = (byte)(*(uint *)(param_3 + 0xdc) >> bVar3) |
          (byte)(*(uint *)(param_3 + 0xe0) << 0x20 - bVar3);
  if ((param_4 & 0x20) != 0) {
    bVar3 = (byte)(*(uint *)(param_3 + 0xe0) >> ((byte)param_4 & 0x1f));
  }
  bVar3 = bVar3 & 1;
LAB_08164086:
  if (bVar3 != 0) {
    *(float *)(param_3 + param_4 * 4) = (float)param_5;
  }
  return;
}

