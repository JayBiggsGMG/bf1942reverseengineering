// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082E0250


/* dice::ref2::world::(anonymous namespace)::ConsoleClass356::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass356::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

