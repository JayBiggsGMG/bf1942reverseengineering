// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0809F3E0


/* dice::bf::(anonymous namespace)::ConsoleClass644::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass644::executeObjectMethod(ConsoleClass644 *this)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar1 = **(uint **)(this + 0x20);
    puVar3 = *(uint **)(this + 0x24);
    uVar2 = *puVar3;
    this[0xa0] = (ConsoleClass644)0x0;
    if (game == (int *)0x0) {
      puVar4 = (uint *)0x0;
    }
    else {
      puVar3 = (uint *)(**(code **)(*game + 8))(game,0x1d4c1,puVar3,puVar3);
      puVar4 = puVar3;
    }
    (**(code **)(*puVar4 + 0x100))(puVar4,(float)uVar1,(float)uVar2,puVar3);
  }
  return 0;
}

