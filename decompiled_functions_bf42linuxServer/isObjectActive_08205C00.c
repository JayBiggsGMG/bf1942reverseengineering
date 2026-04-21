// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08205C00


/* dice::ref2::world::(anonymous namespace)::ConsoleClass157::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass157::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SpriteParticleNewTemplate);
  return iVar1 != 0;
}

