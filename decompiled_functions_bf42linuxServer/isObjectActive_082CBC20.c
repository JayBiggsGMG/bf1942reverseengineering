// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082CBC20


/* dice::ref2::world::(anonymous namespace)::ConsoleClass253::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass253::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_HandFireArmsTemplate);
  return iVar1 != 0;
}

