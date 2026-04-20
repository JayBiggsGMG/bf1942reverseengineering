// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08208420


/* dice::ref2::world::(anonymous namespace)::ConsoleClass168::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass168::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SpriteParticleNewTemplate);
  return iVar1 != 0;
}

