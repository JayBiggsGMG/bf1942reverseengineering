// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0820CF10


/* dice::ref2::world::(anonymous namespace)::ConsoleClass198::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass198::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_EffectBundleTemplate);
  return iVar1 != 0;
}

