// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081D1740


/* dice::ref2::world::(anonymous namespace)::ConsoleClass157::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass157::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_BundleTemplate);
  return iVar1 != 0;
}

