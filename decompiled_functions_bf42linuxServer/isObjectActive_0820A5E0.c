// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0820A5E0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass176::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass176::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SpriteParticleNewTemplate);
  return iVar1 != 0;
}

