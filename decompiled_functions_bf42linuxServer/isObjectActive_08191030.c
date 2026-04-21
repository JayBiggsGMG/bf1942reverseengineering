// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08191030


/* dice::ref2::world::(anonymous namespace)::ConsoleClass504::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass504::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*playerManager + 0x50))(playerManager);
  return iVar1 != 0;
}

