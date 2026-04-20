// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082051D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass155::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass155::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SpriteParticleNewTemplate);
  return iVar1 != 0;
}

