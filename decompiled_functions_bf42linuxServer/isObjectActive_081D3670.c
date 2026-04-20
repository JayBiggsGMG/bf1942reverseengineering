// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081D3670


/* dice::ref2::world::(anonymous namespace)::ConsoleClass169::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass169::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_BundleTemplate);
  return iVar1 != 0;
}

