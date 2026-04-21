// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084DF520


/* dice::bf::ai::(anonymous namespace)::ConsoleClass288::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass288::executeObjectMethod(ConsoleClass288 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (*(int *)(this + 0x1c) == 3) {
    puVar1 = *(undefined4 **)(this + 0x24);
    uVar2 = **(undefined4 **)(this + 0x20);
    uVar3 = *puVar1;
    uVar4 = puVar1[1];
    uVar5 = puVar1[2];
    uVar6 = **(undefined4 **)(this + 0x28);
    this[0xa0] = (ConsoleClass288)0x0;
    AIConsole::botMoveTo(AIConsole::m_instance,uVar2,uVar3,uVar4,uVar5,uVar6);
  }
  return 0;
}

