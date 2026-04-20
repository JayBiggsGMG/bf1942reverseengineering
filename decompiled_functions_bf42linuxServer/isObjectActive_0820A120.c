// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0820A120


/* dice::ref2::world::(anonymous namespace)::ConsoleClass175::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass175::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SpriteParticleNewTemplate);
  return iVar1 != 0;
}

