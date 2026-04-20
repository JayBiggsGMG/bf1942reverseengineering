// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0820B5D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass181::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass181::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SpriteParticleNewTemplate);
  return iVar1 != 0;
}

