// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08300650


/* dice::ref2::world::(anonymous namespace)::ConsoleClass538::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass538::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_KitPartTemplate);
  return iVar1 != 0;
}

