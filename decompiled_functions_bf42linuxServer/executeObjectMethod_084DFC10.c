// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084DFC10


/* dice::bf::ai::(anonymous namespace)::ConsoleClass289::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass289::executeObjectMethod(ConsoleClass289 *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (*(int *)(this + 0x1c) == 5) {
    uVar1 = **(undefined4 **)(this + 0x20);
    puVar2 = *(undefined4 **)(this + 0x30);
    uVar3 = **(undefined4 **)(this + 0x24);
    uVar4 = **(undefined4 **)(this + 0x28);
    uVar5 = **(undefined4 **)(this + 0x2c);
    uVar6 = *puVar2;
    uVar7 = puVar2[1];
    uVar8 = puVar2[2];
    this[0xa0] = (ConsoleClass289)0x0;
    AIConsole::botFlyTo(AIConsole::m_instance,uVar1,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8);
  }
  return 0;
}

