// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081D2370


/* dice::ref2::world::(anonymous namespace)::ConsoleClass161::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass161::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_BundleTemplate);
  return iVar1 != 0;
}

