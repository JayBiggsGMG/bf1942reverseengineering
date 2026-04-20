// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0820B0B0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass179::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass179::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SpriteParticleNewTemplate);
  return iVar1 != 0;
}

