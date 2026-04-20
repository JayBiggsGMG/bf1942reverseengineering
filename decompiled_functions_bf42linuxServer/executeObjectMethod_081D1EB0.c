// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D1EB0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass159::executeObjectMethod() */

string * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass159::executeObjectMethod
          (ConsoleClass159 *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  string *psVar4;
  int *piVar5;
  int local_3c [4];
  int local_2c [7];
  
  uVar3 = CID_BundleTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass159)0x1;
    psVar4 = (string *)(this + 0xa4);
    piVar5 = (int *)getActiveTemplate(uVar3);
    (**(code **)(*piVar5 + 0x94))(local_2c,piVar5,BundleTemplate::mActiveMemberId);
    std::string::assign(psVar4);
    LOCK();
    piVar5 = (int *)(local_2c[0] + -4);
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  else if (*(int *)(this + 0x1c) == 1) {
    psVar4 = (string *)(this + 0xa4);
    uVar2 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass159)0x1;
    piVar5 = (int *)getActiveTemplate(uVar3);
    (**(code **)(*piVar5 + 0x94))(local_3c,piVar5,uVar2);
    std::string::assign(psVar4);
    LOCK();
    piVar5 = (int *)(local_3c[0] + -4);
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
  }
  else {
    psVar4 = (string *)0x0;
  }
  return psVar4;
}

