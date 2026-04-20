// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0820D320


/* dice::ref2::world::(anonymous namespace)::ConsoleClass199::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass199::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_EffectBundleTemplate);
  return iVar1 != 0;
}

