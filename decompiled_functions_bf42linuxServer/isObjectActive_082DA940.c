// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082DA940


/* dice::ref2::world::(anonymous namespace)::ConsoleClass328::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass328::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

