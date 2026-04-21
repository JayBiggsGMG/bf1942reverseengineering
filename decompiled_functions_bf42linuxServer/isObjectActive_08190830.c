// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08190830


/* dice::ref2::world::(anonymous namespace)::ConsoleClass502::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass502::isObjectActive(void)

{
  int iVar1;
  
  LocalActivePlayer::mFlag = PFIsNetwork;
  DAT_08725d88 = DAT_087247b0;
  iVar1 = (**(code **)(*playerManager + 0x50))(playerManager);
  return ((iVar1 == 0) - 1 & 0x8725d8c) != 0;
}

