// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082CA190


/* dice::ref2::world::(anonymous namespace)::ConsoleClass222::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass222::executeObjectMethod
          (ConsoleClass222 *this)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  AnimatedBundleTemplate *this_00;
  string *this_01;
  Vec3 *pVVar4;
  Vec3 *pVVar5;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 3) {
    this_01 = (string *)local_1c;
    std::string::string(this_01,*(string **)(this + 0x20));
    puVar3 = *(undefined4 **)(this + 0x24);
    local_2c = *puVar3;
    local_28 = puVar3[1];
    local_24 = puVar3[2];
    puVar3 = *(undefined4 **)(this + 0x28);
    local_3c = *puVar3;
    local_38 = puVar3[1];
    local_34 = puVar3[2];
    pVVar5 = (Vec3 *)&local_3c;
    this[0xa0] = (ConsoleClass222)0x0;
    pVVar4 = (Vec3 *)&local_2c;
    this_00 = (AnimatedBundleTemplate *)getActiveTemplate(CID_AnimatedBundleTemplate);
    AnimatedBundleTemplate::addSkeletonIK(this_00,this_01,pVVar4,pVVar5);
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

