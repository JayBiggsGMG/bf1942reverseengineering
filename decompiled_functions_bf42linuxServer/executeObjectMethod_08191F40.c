// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08191F40


/* dice::ref2::world::(anonymous namespace)::ConsoleClass512::executeObjectMethod() */

ConsoleClass512 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass512::executeObjectMethod
          (ConsoleClass512 *this)

{
  undefined4 *puVar1;
  ConsoleClass512 *pCVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass512)0x1;
    (**(code **)(*basicPhysicsSystem + 0x1c))(&local_1c,basicPhysicsSystem,0,0);
    *(undefined4 *)(this + 0xa4) = local_1c;
    *(undefined4 *)(this + 0xa8) = local_18;
    *(undefined4 *)(this + 0xac) = local_14;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      puVar1 = *(undefined4 **)(this + 0x20);
      local_1c = *puVar1;
      local_18 = puVar1[1];
      local_14 = puVar1[2];
      this[0xa0] = (ConsoleClass512)0x0;
      (**(code **)(*basicPhysicsSystem + 0x18))(basicPhysicsSystem,local_1c,local_18,local_14);
    }
    pCVar2 = (ConsoleClass512 *)0x0;
  }
  return pCVar2;
}

