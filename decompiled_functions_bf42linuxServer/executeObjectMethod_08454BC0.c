// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08454BC0


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass234::executeObjectMethod() */

ConsoleClass234 * __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass234::executeObjectMethod(ConsoleClass234 *this)

{
  undefined4 *puVar1;
  ConsoleClass234 *pCVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(this + 0x20);
    local_1c = *puVar1;
    local_18 = puVar1[1];
    local_14 = puVar1[2];
    this[0xa0] = (ConsoleClass234)0x1;
    ObjectTemplateAdm::getGroundPos((Vec3 *)&local_1c);
    *(undefined4 *)(this + 0xa4) = local_2c;
    *(undefined4 *)(this + 0xa8) = local_28;
    *(undefined4 *)(this + 0xac) = local_24;
    pCVar2 = this + 0xa4;
  }
  else {
    pCVar2 = (ConsoleClass234 *)0x0;
  }
  return pCVar2;
}

