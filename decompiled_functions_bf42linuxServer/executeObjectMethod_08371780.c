// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08371780


/* dice::ref2::(anonymous namespace)::ConsoleClass367::executeObjectMethod() */

ConsoleClass367 * __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass367::executeObjectMethod(ConsoleClass367 *this)

{
  int iVar1;
  ConsoleClass367 CVar2;
  uint uVar3;
  undefined1 uVar4;
  
  iVar1 = *(int *)(this + 0x1c);
  if (iVar1 == 0) {
    this[0xa0] = (ConsoleClass367)0x1;
    uVar4 = 0x10;
    uVar3 = 0;
  }
  else if (iVar1 == 1) {
    uVar3 = **(uint **)(this + 0x20);
    this[0xa0] = (ConsoleClass367)0x1;
    uVar4 = 0x10;
  }
  else if (iVar1 == 2) {
    uVar3 = **(uint **)(this + 0x20);
    uVar4 = (undefined1)**(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass367)0x1;
  }
  else {
    if (iVar1 != 3) {
      return (ConsoleClass367 *)0x0;
    }
    uVar3 = **(uint **)(this + 0x20);
    uVar4 = (undefined1)**(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass367)0x1;
  }
  CVar2 = (ConsoleClass367)Profiler::reportFile(profiler,uVar3,(bool)uVar4);
  this[0xa2] = CVar2;
  return this + 0xa2;
}

