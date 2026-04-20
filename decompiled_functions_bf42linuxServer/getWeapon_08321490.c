// Original: getWeapon
// Cleaned: getWeapon
// Address: 0x08321490


/* dice::ref2::world::PlayerControlObject::getWeapon(int) */

undefined4 __regparm2 dice::ref2::world::PlayerControlObject::getWeapon(int param_1)

{
  int *piVar1;
  int iVar2;
  ostream *poVar3;
  int in_EDX;
  int in_stack_00000004;
  uint in_stack_00000008;
  undefined1 *puVar4;
  allocator *paVar5;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (((int)in_stack_00000008 < 0) ||
     (in_EDX = in_stack_00000004,
     (uint)(*(int *)(in_stack_00000004 + 0x158) - *(int *)(in_stack_00000004 + 0x154) >> 2) <=
     in_stack_00000008)) {
    std::string::string((string *)local_11c,"",local_12c);
    paVar5 = local_14c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar4,paVar5,in_EDX);
    poVar3 = std::operator<<(local_fc,"getWeapon out of range, ");
    if (((*(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc) & 8) == 0)) {
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,in_stack_00000008);
    }
    else {
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,in_stack_00000008);
    }
    poVar3 = std::operator<<(poVar3," size:");
    std::ostream::operator<<
              (poVar3,*(int *)(in_stack_00000004 + 0x158) - *(int *)(in_stack_00000004 + 0x154) >> 2
              );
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
  }
  return *(undefined4 *)(in_stack_00000008 * 4 + *(int *)(in_stack_00000004 + 0x154));
}

