// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08416FC0


/* dice::ref2::io::(anonymous namespace)::ConsoleClass405::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass405::executeObjectMethod(ConsoleClass405 *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  
  if (*(int *)(this + 0x1c) == 4) {
    uVar3 = **(undefined4 **)(this + 0x20);
    uVar4 = **(undefined4 **)(this + 0x24);
    uVar5 = **(undefined4 **)(this + 0x28);
    uVar6 = **(undefined4 **)(this + 0x2c);
    this[0xa0] = (ConsoleClass405)0x0;
    piVar1 = (int *)getActiveControlMap();
    iVar2 = *piVar1;
    uVar7 = 0;
  }
  else {
    if (*(int *)(this + 0x1c) != 5) {
      return 0;
    }
    uVar3 = **(undefined4 **)(this + 0x20);
    uVar4 = **(undefined4 **)(this + 0x24);
    uVar5 = **(undefined4 **)(this + 0x28);
    uVar6 = **(undefined4 **)(this + 0x2c);
    uVar7 = **(undefined1 **)(this + 0x30);
    this[0xa0] = (ConsoleClass405)0x0;
    piVar1 = (int *)getActiveControlMap();
    iVar2 = *piVar1;
  }
  (**(code **)(iVar2 + 0x48))(piVar1,uVar3,uVar4,uVar5,uVar6,uVar7,0,0);
  return 0;
}

