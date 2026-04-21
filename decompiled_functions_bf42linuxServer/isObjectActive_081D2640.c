// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081D2640


/* dice::ref2::world::(anonymous namespace)::ConsoleClass163::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass163::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_BundleTemplate);
  return iVar1 != 0;
}

