// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082D2C00


/* dice::ref2::world::(anonymous namespace)::ConsoleClass299::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass299::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

