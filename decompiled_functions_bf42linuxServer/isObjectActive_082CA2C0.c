// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082CA2C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass223::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass223::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_AnimatedBundleTemplate);
  return iVar1 != 0;
}

