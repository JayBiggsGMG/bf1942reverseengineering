// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08190380


/* dice::ref2::world::(anonymous namespace)::ConsoleClass501::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass501::isObjectActive(void)

{
  int iVar1;
  
  LocalActivePlayer::mFlag = PFIsAi;
  DAT_08725d88 = DAT_087247a8;
  iVar1 = (**(code **)(*playerManager + 0x50))(playerManager);
  return ((iVar1 == 0) - 1 & 0x8725d8c) != 0;
}

