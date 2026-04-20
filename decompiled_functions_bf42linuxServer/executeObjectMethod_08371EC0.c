// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08371EC0


/* dice::ref2::(anonymous namespace)::ConsoleClass368::executeObjectMethod() */

ConsoleClass368 * __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass368::executeObjectMethod(ConsoleClass368 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass368 CVar3;
  uint uVar4;
  undefined1 uVar5;
  int local_2c [4];
  int local_1c [4];
  
  iVar2 = *(int *)(this + 0x1c);
  if (iVar2 == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass368)0x1;
    CVar3 = (ConsoleClass368)Profiler::reportFile(profiler,(float)local_1c,0,true);
    this[0xa2] = CVar3;
    local_2c[0] = local_1c[0];
  }
  else {
    if (iVar2 == 2) {
      std::string::string((string *)local_2c,*(string **)(this + 0x20));
      uVar4 = **(uint **)(this + 0x24);
      this[0xa0] = (ConsoleClass368)0x1;
      uVar5 = 0x10;
    }
    else if (iVar2 == 3) {
      std::string::string((string *)local_2c,*(string **)(this + 0x20));
      uVar4 = **(uint **)(this + 0x24);
      uVar5 = (undefined1)**(undefined4 **)(this + 0x28);
      this[0xa0] = (ConsoleClass368)0x1;
    }
    else {
      if (iVar2 != 4) {
        return (ConsoleClass368 *)0x0;
      }
      std::string::string((string *)local_2c,*(string **)(this + 0x20));
      uVar4 = **(uint **)(this + 0x24);
      uVar5 = (undefined1)**(undefined4 **)(this + 0x28);
      this[0xa0] = (ConsoleClass368)0x1;
    }
    CVar3 = (ConsoleClass368)Profiler::reportFile(profiler,(float)local_2c,uVar4,(bool)uVar5);
    this[0xa2] = CVar3;
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return this + 0xa2;
}

