// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08200D90


/* dice::ref2::world::(anonymous namespace)::ConsoleClass109::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass109::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ParticleTemplate);
  return iVar1 != 0;
}

