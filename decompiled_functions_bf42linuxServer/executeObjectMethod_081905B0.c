// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081905B0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass501::executeObjectMethod() */

ConsoleClass501 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass501::executeObjectMethod
          (ConsoleClass501 *this)

{
  char cVar1;
  ConsoleClass501 CVar2;
  ConsoleClass501 *pCVar3;
  int *piVar4;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass501)0x1;
    LocalActivePlayer::mFlag = PFIsAi;
    DAT_08725d88 = DAT_087247a8;
    (**(code **)(*playerManager + 0x50))(playerManager);
    piVar4 = (int *)(**(code **)(*playerManager + 0x50))(playerManager);
    CVar2 = (ConsoleClass501)(**(code **)(*piVar4 + 0x24))(piVar4,&LocalActivePlayer::mFlag);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      cVar1 = **(char **)(this + 0x20);
      this[0xa0] = (ConsoleClass501)0x0;
      LocalActivePlayer::mFlag = PFIsAi;
      DAT_08725d88 = DAT_087247a8;
      (**(code **)(*playerManager + 0x50))(playerManager);
      if (cVar1 == '\0') {
        local_14 = DAT_08725d88;
        local_10 = LocalActivePlayer::mFlag;
        piVar4 = (int *)(**(code **)(*playerManager + 0x50))(playerManager);
        (**(code **)(*piVar4 + 0x20))(piVar4,&local_14);
      }
      else {
        piVar4 = (int *)(**(code **)(*playerManager + 0x50))(playerManager);
        (**(code **)(*piVar4 + 0x20))(piVar4,&LocalActivePlayer::mFlag);
      }
    }
    pCVar3 = (ConsoleClass501 *)0x0;
  }
  return pCVar3;
}

