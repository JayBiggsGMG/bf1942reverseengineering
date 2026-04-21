// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x083032A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass554::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass554::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ActiveKitPartTemplate);
  return iVar1 != 0;
}

