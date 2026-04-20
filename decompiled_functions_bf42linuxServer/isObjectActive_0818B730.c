// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0818B730


/* dice::ref2::world::(anonymous namespace)::ConsoleClass364::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass364::isObjectActive(void)

{
  int iVar1;
  
  LocalActiveObject::mFlag = 0x40000;
  iVar1 = (**(code **)(*objectManager + 0x58))(objectManager);
  return ((iVar1 == 0) - 1 & 0x87247c4) != 0;
}

