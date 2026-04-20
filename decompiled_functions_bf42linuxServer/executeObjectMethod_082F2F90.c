// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F2F90


/* dice::ref2::world::(anonymous namespace)::ConsoleClass469::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass469::executeObjectMethod
          (ConsoleClass469 *this)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 0x1c) == 2) {
    puVar1 = *(undefined4 **)(this + 0x20);
    local_1c = *puVar1;
    local_18 = puVar1[1];
    local_14 = puVar1[2];
    puVar1 = *(undefined4 **)(this + 0x24);
    local_2c = *puVar1;
    local_28 = puVar1[1];
    local_24 = puVar1[2];
    this[0xa0] = (ConsoleClass469)0x0;
    piVar2 = (int *)getActiveTemplate(0xc4c2);
    (**(code **)(*piVar2 + 300))(piVar2,&local_1c,&local_2c);
  }
  return 0;
}

