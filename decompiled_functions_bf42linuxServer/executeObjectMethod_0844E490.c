// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0844E490


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass68::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass68::executeObjectMethod(ConsoleClass68 *this)

{
  undefined1 uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(this + 0x20);
    this[0xa0] = (ConsoleClass68)0x0;
    (**(code **)(*toolBenchmark + 0x14))(toolBenchmark,uVar1,this,this);
  }
  return 0;
}

