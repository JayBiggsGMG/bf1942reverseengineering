// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0844E750


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass69::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass69::executeObjectMethod(ConsoleClass69 *this)

{
  undefined4 *puVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(this + 0x20);
    local_1c = *puVar1;
    local_18 = puVar1[1];
    local_14 = puVar1[2];
    this[0xa0] = (ConsoleClass69)0x0;
    (**(code **)(*toolBenchmark + 0x2c))(toolBenchmark,&local_1c,local_14,local_14);
  }
  return 0;
}

