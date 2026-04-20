// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084DEF30


/* dice::bf::ai::(anonymous namespace)::ConsoleClass287::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass287::executeObjectMethod(ConsoleClass287 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  if (*(int *)(this + 0x1c) == 5) {
    puVar1 = *(undefined4 **)(this + 0x2c);
    uVar5 = **(undefined4 **)(this + 0x20);
    uVar4 = **(undefined4 **)(this + 0x24);
    uVar3 = **(undefined4 **)(this + 0x28);
    uVar6 = *puVar1;
    uVar7 = puVar1[1];
    uVar2 = puVar1[2];
    puVar1 = *(undefined4 **)(this + 0x30);
    uVar8 = *puVar1;
    uVar9 = puVar1[1];
    uVar10 = puVar1[2];
    this[0xa0] = (ConsoleClass287)0x0;
    uVar11 = 0;
    uVar12 = 0;
    uVar13 = 0;
  }
  else {
    if (*(int *)(this + 0x1c) != 6) {
      return 0;
    }
    puVar1 = *(undefined4 **)(this + 0x2c);
    uVar5 = **(undefined4 **)(this + 0x20);
    uVar4 = **(undefined4 **)(this + 0x24);
    uVar3 = **(undefined4 **)(this + 0x28);
    uVar6 = *puVar1;
    uVar7 = puVar1[1];
    uVar2 = puVar1[2];
    puVar1 = *(undefined4 **)(this + 0x30);
    uVar8 = *puVar1;
    uVar9 = puVar1[1];
    uVar10 = puVar1[2];
    puVar1 = *(undefined4 **)(this + 0x34);
    uVar11 = *puVar1;
    uVar12 = puVar1[1];
    uVar13 = puVar1[2];
    this[0xa0] = (ConsoleClass287)0x0;
  }
  AIConsole::botSetWaypoints_Patrol3d
            (AIConsole::m_instance,uVar5,uVar4,uVar3,uVar6,uVar7,uVar2,uVar8,uVar9,uVar10,uVar11,
             uVar12,uVar13);
  return 0;
}

