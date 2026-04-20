// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08300B20


/* dice::ref2::world::(anonymous namespace)::ConsoleClass542::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass542::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ActiveKitPartTemplate);
  return iVar1 != 0;
}

