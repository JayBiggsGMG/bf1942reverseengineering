// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F3D30


/* dice::ref2::world::(anonymous namespace)::ConsoleClass473::executeObjectMethod() */

ConsoleClass473 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass473::executeObjectMethod
          (ConsoleClass473 *this)

{
  ConsoleClass473 *pCVar1;
  int *piVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass473)0x1;
    piVar2 = (int *)getActiveTemplate(0xc4c2);
    (**(code **)(*piVar2 + 0xc0))(&local_14,piVar2);
    *(undefined4 *)(this + 0xa4) = local_14;
    *(undefined4 *)(this + 0xa8) = local_10;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      local_18 = (*(undefined4 **)(this + 0x20))[1];
      local_1c = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass473)0x0;
      piVar2 = (int *)getActiveTemplate(0xc4c2);
      (**(code **)(*piVar2 + 0xbc))(piVar2,&local_1c);
    }
    pCVar1 = (ConsoleClass473 *)0x0;
  }
  return pCVar1;
}

