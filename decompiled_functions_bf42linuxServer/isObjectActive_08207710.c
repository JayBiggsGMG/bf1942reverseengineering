// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08207710


/* dice::ref2::world::(anonymous namespace)::ConsoleClass164::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass164::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SpriteParticleNewTemplate);
  return iVar1 != 0;
}

