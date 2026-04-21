// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081FFF80


/* dice::ref2::world::(anonymous namespace)::ConsoleClass106::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass106::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ParticleTemplate);
  return iVar1 != 0;
}

