// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0820C220


/* dice::ref2::world::(anonymous namespace)::ConsoleClass195::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass195::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_EffectBundleTemplate);
  return iVar1 != 0;
}

