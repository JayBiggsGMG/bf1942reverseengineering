// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08414C80


/* dice::ref2::io::(anonymous namespace)::ConsoleClass395::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass395::executeObjectMethod(ConsoleClass395 *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  
  if (*(int *)(this + 0x1c) == 5) {
    uVar3 = **(undefined4 **)(this + 0x20);
    uVar4 = **(undefined4 **)(this + 0x24);
    uVar5 = **(undefined4 **)(this + 0x28);
    uVar6 = **(undefined4 **)(this + 0x2c);
    uVar7 = **(undefined4 **)(this + 0x30);
    this[0xa0] = (ConsoleClass395)0x0;
    piVar1 = (int *)getActiveControlMap();
    iVar2 = *piVar1;
    uVar8 = 0;
  }
  else {
    if (*(int *)(this + 0x1c) != 6) {
      return 0;
    }
    uVar3 = **(undefined4 **)(this + 0x20);
    uVar4 = **(undefined4 **)(this + 0x24);
    uVar5 = **(undefined4 **)(this + 0x28);
    uVar6 = **(undefined4 **)(this + 0x2c);
    uVar7 = **(undefined4 **)(this + 0x30);
    uVar8 = **(undefined1 **)(this + 0x34);
    this[0xa0] = (ConsoleClass395)0x0;
    piVar1 = (int *)getActiveControlMap();
    iVar2 = *piVar1;
  }
  (**(code **)(iVar2 + 0x3c))(piVar1,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8);
  return 0;
}

