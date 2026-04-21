// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08188C10


/* dice::ref2::world::(anonymous namespace)::ConsoleClass347::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass347::executeObjectMethod
          (ConsoleClass347 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 0x1c) == 4) {
    local_28 = (*(undefined4 **)(this + 0x20))[1];
    local_2c = **(undefined4 **)(this + 0x20);
    local_20 = (*(undefined4 **)(this + 0x24))[1];
    local_24 = **(undefined4 **)(this + 0x24);
    puVar1 = *(undefined4 **)(this + 0x2c);
    uVar2 = **(undefined4 **)(this + 0x28);
    local_1c = *puVar1;
    local_18 = puVar1[1];
    local_14 = puVar1[2];
    this[0xa0] = (ConsoleClass347)0x0;
    (**(code **)(*objectManager + 0xc))(objectManager,&local_2c,&local_24,uVar2,&local_1c);
  }
  return 0;
}

