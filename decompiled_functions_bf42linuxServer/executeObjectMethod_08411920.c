// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08411920


/* dice::ref2::io::(anonymous namespace)::ConsoleClass337::executeObjectMethod() */

ConsoleClass337 * __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass337::executeObjectMethod(ConsoleClass337 *this)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  ConsoleClass337 *pCVar4;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_3c [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (*(int *)(this + 0x1c) == 3) {
    puVar3 = *(undefined4 **)(this + 0x20);
    local_2c = *puVar3;
    local_28 = puVar3[1];
    local_24 = puVar3[2];
    std::string::string((string *)local_3c,*(string **)(this + 0x24));
    puVar3 = *(undefined4 **)(this + 0x28);
    local_4c = *puVar3;
    local_48 = puVar3[1];
    local_44 = puVar3[2];
    this[0xa0] = (ConsoleClass337)0x1;
    pCVar4 = this + 0xa4;
    console_mathExprV3(&local_5c,local_2c,local_28,local_24,(string *)local_3c,local_4c,local_48,
                       local_44);
    *(undefined4 *)(this + 0xa4) = local_5c;
    *(undefined4 *)(this + 0xa8) = local_58;
    *(undefined4 *)(this + 0xac) = local_54;
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
  }
  else {
    pCVar4 = (ConsoleClass337 *)0x0;
  }
  return pCVar4;
}

