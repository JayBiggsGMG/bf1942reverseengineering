// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08312070


/* dice::ref2::world::(anonymous namespace)::ConsoleClass658::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass658::executeObjectMethod
          (ConsoleClass658 *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  AnimatedBundleTemplate *this_00;
  string *this_01;
  string *this_02;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    this_01 = (string *)local_2c;
    this_02 = (string *)local_3c;
    std::string::string(this_01,*(string **)(this + 0x20));
    std::string::string(this_02,*(string **)(this + 0x24));
    uVar3 = CID_ControlPointTemplate;
    this[0xa0] = (ConsoleClass658)0x0;
    this_00 = (AnimatedBundleTemplate *)getActiveTemplate(uVar3);
    AnimatedBundleTemplate::buildSkin(this_00,this_01,this_02);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return 0;
}

