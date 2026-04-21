// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082DD3A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass344::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass344::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

