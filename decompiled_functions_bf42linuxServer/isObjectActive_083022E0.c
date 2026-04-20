// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x083022E0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass550::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass550::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ActiveKitPartTemplate);
  return iVar1 != 0;
}

