// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082DDBD0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass346::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass346::executeObjectMethod
          (ConsoleClass346 *this)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = CID_FireArmsTemplate;
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(this + 0x20);
    this[0xa0] = (ConsoleClass346)0x0;
    iVar3 = getActiveTemplate(uVar2);
    *(undefined1 *)(iVar3 + 0x331) = uVar1;
  }
  return 0;
}

