// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08204D20


/* dice::ref2::world::(anonymous namespace)::ConsoleClass153::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass153::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SpriteParticleNewTemplate);
  return iVar1 != 0;
}

