// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0820CA50


/* dice::ref2::world::(anonymous namespace)::ConsoleClass197::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass197::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_EffectBundleTemplate);
  return iVar1 != 0;
}

