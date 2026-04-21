// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081D1960


/* dice::ref2::world::(anonymous namespace)::ConsoleClass158::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass158::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_BundleTemplate);
  return iVar1 != 0;
}

