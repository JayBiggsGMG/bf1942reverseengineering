// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0817FEF0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass32::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass32::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*materialManager + 0x18))(materialManager);
  return iVar1 != 0;
}

