// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08191440


/* dice::ref2::world::(anonymous namespace)::ConsoleClass505::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass505::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*playerManager + 0x50))(playerManager);
  return iVar1 != 0;
}

