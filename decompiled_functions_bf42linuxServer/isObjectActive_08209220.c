// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08209220


/* dice::ref2::world::(anonymous namespace)::ConsoleClass172::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass172::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SpriteParticleNewTemplate);
  return iVar1 != 0;
}

