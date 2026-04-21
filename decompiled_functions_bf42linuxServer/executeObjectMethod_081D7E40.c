// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D7E40


/* dice::ref2::world::(anonymous namespace)::ConsoleClass219::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass219::executeObjectMethod
          (ConsoleClass219 *this)

{
  CameraTemplate *this_00;
  undefined1 uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(this + 0x20);
    this[0xa0] = (ConsoleClass219)0x0;
    this_00 = (CameraTemplate *)getActiveTemplate(CID_CameraTemplate);
    CameraTemplate::setHasTarget(this_00,(bool)uVar1);
  }
  return 0;
}

