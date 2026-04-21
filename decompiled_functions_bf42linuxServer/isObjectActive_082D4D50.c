// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082D4D50


/* dice::ref2::world::(anonymous namespace)::ConsoleClass307::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass307::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

