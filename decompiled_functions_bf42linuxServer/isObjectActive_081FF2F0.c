// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081FF2F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass102::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass102::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ParticleTemplate);
  return iVar1 != 0;
}

