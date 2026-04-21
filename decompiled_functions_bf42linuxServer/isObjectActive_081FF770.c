// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081FF770


/* dice::ref2::world::(anonymous namespace)::ConsoleClass103::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass103::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ParticleTemplate);
  return iVar1 != 0;
}

