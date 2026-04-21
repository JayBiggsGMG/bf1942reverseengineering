// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0824D6E0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass66::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass66::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_EngineTemplate);
  return iVar1 != 0;
}

