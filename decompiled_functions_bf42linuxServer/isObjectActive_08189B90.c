// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08189B90


/* dice::ref2::world::(anonymous namespace)::ConsoleClass355::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass355::isObjectActive(void)

{
  int iVar1;
  
  LocalActiveObject::mFlag = 0x200;
  iVar1 = (**(code **)(*objectManager + 0x58))(objectManager);
  return ((iVar1 == 0) - 1 & 0x87247c4) != 0;
}

