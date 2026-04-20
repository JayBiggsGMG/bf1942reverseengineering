// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08181200


/* dice::ref2::world::(anonymous namespace)::ConsoleClass39::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass39::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*materialManager + 0x40))(materialManager);
  return iVar1 != 0;
}

