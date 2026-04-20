// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08180A70


/* dice::ref2::world::(anonymous namespace)::ConsoleClass37::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass37::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*materialManager + 0x40))(materialManager);
  return iVar1 != 0;
}

