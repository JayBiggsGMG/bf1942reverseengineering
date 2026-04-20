// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08202CD0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass117::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass117::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ParticleTemplate);
  return iVar1 != 0;
}

