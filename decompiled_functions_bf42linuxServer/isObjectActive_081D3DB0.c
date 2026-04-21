// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081D3DB0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass171::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass171::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_BundleTemplate);
  return iVar1 != 0;
}

