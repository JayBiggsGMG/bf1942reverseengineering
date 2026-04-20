// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08099310


/* dice::bf::(anonymous namespace)::ConsoleClass599::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass599::executeObjectMethod(ConsoleClass599 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  
  if (*(int *)(this + 0x1c) == 4) {
    uVar1 = **(undefined4 **)(this + 0x20);
    uVar2 = **(undefined4 **)(this + 0x24);
    uVar3 = **(undefined4 **)(this + 0x28);
    puVar4 = *(undefined4 **)(this + 0x2c);
    uVar5 = *puVar4;
    this[0xa0] = (ConsoleClass599)0x0;
    if (game == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(**(code **)(*game + 8))(game,120000,puVar4,puVar4);
    }
    (**(code **)(*piVar6 + 0xc0))(piVar6,uVar1,uVar2,uVar3,uVar5);
  }
  return 0;
}

