// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08190D40


/* dice::ref2::world::(anonymous namespace)::ConsoleClass503::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass503::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*playerManager + 0x50))(playerManager);
  return iVar1 != 0;
}

