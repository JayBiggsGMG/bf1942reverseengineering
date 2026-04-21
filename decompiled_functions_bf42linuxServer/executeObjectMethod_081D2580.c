// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D2580


/* dice::ref2::world::(anonymous namespace)::ConsoleClass161::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass161::executeObjectMethod
          (ConsoleClass161 *this)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = CID_BundleTemplate;
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass161)0x0;
    piVar3 = (int *)getActiveTemplate(uVar2);
    (**(code **)(*piVar3 + 0x88))(piVar3,uVar1);
  }
  return 0;
}

