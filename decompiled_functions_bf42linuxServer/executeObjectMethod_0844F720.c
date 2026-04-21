// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0844F720


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass76::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass76::executeObjectMethod(ConsoleClass76 *this)

{
  undefined1 uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(this + 0x20);
    this[0xa0] = (ConsoleClass76)0x0;
    (**(code **)(*toolBenchmark + 0x48))(toolBenchmark,uVar1,this,this);
  }
  return 0;
}

