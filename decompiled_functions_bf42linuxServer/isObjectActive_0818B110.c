// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0818B110


/* dice::ref2::world::(anonymous namespace)::ConsoleClass362::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass362::isObjectActive(void)

{
  int iVar1;
  
  LocalActiveObject::mFlag = 0x20000;
  iVar1 = (**(code **)(*objectManager + 0x58))(objectManager);
  return ((iVar1 == 0) - 1 & 0x87247c4) != 0;
}

