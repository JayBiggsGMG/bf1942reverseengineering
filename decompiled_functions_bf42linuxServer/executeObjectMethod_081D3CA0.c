// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D3CA0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass170::executeObjectMethod() */

ConsoleClass170 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass170::executeObjectMethod
          (ConsoleClass170 *this)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass170)0x1;
  }
  else {
    if (*(int *)(this + 0x1c) != 1) {
      return (ConsoleClass170 *)0x0;
    }
    this[0xa0] = (ConsoleClass170)0x1;
  }
  getActiveTemplate(CID_BundleTemplate);
  BundleTemplate::getRotation((int)&local_1c);
  *(undefined4 *)(this + 0xa4) = local_1c;
  *(undefined4 *)(this + 0xa8) = local_18;
  *(undefined4 *)(this + 0xac) = local_14;
  return this + 0xa4;
}

