// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08250990


/* dice::ref2::world::(anonymous namespace)::ConsoleClass89::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass89::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FloatingBundleTemplate);
  return iVar1 != 0;
}

