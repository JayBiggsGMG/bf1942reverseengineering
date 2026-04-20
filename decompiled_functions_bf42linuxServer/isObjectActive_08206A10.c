// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08206A10


/* dice::ref2::world::(anonymous namespace)::ConsoleClass161::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass161::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SpriteParticleNewTemplate);
  return iVar1 != 0;
}

