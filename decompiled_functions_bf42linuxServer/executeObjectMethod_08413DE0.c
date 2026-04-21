// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08413DE0


/* dice::ref2::io::(anonymous namespace)::ConsoleClass392::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass392::executeObjectMethod(ConsoleClass392 *this)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  
  if (*(int *)(this + 0x1c) == 4) {
    uVar4 = **(undefined4 **)(this + 0x20);
    uVar5 = **(undefined4 **)(this + 0x24);
    uVar6 = **(undefined4 **)(this + 0x28);
    uVar1 = **(undefined1 **)(this + 0x2c);
    this[0xa0] = (ConsoleClass392)0x0;
    piVar2 = (int *)getActiveControlMap();
    iVar3 = *piVar2;
    uVar7 = 0;
  }
  else {
    if (*(int *)(this + 0x1c) != 5) {
      return 0;
    }
    uVar4 = **(undefined4 **)(this + 0x20);
    uVar5 = **(undefined4 **)(this + 0x24);
    uVar6 = **(undefined4 **)(this + 0x28);
    uVar1 = **(undefined1 **)(this + 0x2c);
    uVar7 = **(undefined1 **)(this + 0x30);
    this[0xa0] = (ConsoleClass392)0x0;
    piVar2 = (int *)getActiveControlMap();
    iVar3 = *piVar2;
  }
  (**(code **)(iVar3 + 0x28))(piVar2,uVar4,uVar5,uVar6,uVar1,uVar7);
  return 0;
}

