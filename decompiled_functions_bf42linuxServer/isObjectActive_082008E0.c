// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082008E0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass108::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass108::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ParticleTemplate);
  return iVar1 != 0;
}

