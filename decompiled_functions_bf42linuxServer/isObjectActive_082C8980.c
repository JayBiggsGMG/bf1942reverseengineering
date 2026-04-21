// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082C8980


/* dice::ref2::world::(anonymous namespace)::ConsoleClass216::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass216::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_AnimatedBundleTemplate);
  return iVar1 != 0;
}

