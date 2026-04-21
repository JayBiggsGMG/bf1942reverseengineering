// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082C9070


/* dice::ref2::world::(anonymous namespace)::ConsoleClass217::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass217::executeObjectMethod
          (ConsoleClass217 *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  AnimatedBundleTemplate *this_00;
  string *this_01;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    this_01 = (string *)local_1c;
    std::string::string(this_01,*(string **)(this + 0x20));
    uVar3 = CID_AnimatedBundleTemplate;
    this[0xa0] = (ConsoleClass217)0x0;
    this_00 = (AnimatedBundleTemplate *)getActiveTemplate(uVar3);
    AnimatedBundleTemplate::buildSkeleton(this_00,this_01);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  return 0;
}

