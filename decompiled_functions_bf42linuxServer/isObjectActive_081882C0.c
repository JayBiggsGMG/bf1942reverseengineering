// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081882C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass345::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass345::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*objectManager + 0x58))(objectManager);
  return ((iVar1 == 0) - 1 & 0x87247c4) != 0;
}

