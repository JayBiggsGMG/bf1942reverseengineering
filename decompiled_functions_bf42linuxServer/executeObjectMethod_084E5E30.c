// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E5E30


/* dice::bf::ai::(anonymous namespace)::ConsoleClass323::executeObjectMethod() */

ConsoleClass323 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass323::executeObjectMethod(ConsoleClass323 *this)

{
  undefined4 *puVar1;
  ConsoleClass323 CVar2;
  ConsoleClass323 *pCVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(this + 0x20);
    local_1c = *puVar1;
    local_18 = puVar1[1];
    local_14 = puVar1[2];
    this[0xa0] = (ConsoleClass323)0x1;
    CVar2 = (ConsoleClass323)
            (**(code **)(*IAIPathfinding::instance + 0x94))
                      (IAIPathfinding::instance,&local_1c,local_14,local_14);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    pCVar3 = (ConsoleClass323 *)0x0;
  }
  return pCVar3;
}

