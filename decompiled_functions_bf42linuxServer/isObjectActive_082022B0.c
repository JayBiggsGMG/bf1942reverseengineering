// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082022B0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass115::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass115::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ParticleTemplate);
  return iVar1 != 0;
}

