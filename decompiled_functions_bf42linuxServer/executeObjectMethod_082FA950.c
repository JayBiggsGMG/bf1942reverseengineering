// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082FA950


/* dice::ref2::world::(anonymous namespace)::ConsoleClass504::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass504::executeObjectMethod
          (ConsoleClass504 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  
  if (*(int *)(this + 0x1c) == 7) {
    uVar1 = **(undefined4 **)(this + 0x20);
    uVar2 = **(undefined4 **)(this + 0x24);
    uVar3 = **(undefined4 **)(this + 0x28);
    uVar4 = **(undefined4 **)(this + 0x2c);
    uVar5 = **(undefined4 **)(this + 0x30);
    uVar6 = **(undefined4 **)(this + 0x34);
    uVar7 = **(undefined4 **)(this + 0x38);
    this[0xa0] = (ConsoleClass504)0x0;
    piVar8 = (int *)getActiveTemplate(0xc4c2);
    (**(code **)(*piVar8 + 0x17c))(piVar8,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar7);
  }
  return 0;
}

