// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082043C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass151::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass151::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SpriteParticleNewTemplate);
  return iVar1 != 0;
}

