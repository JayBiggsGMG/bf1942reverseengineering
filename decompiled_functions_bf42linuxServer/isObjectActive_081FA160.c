// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081FA160


/* dice::ref2::world::(anonymous namespace)::ConsoleClass79::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass79::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_EmitterTemplate);
  return iVar1 != 0;
}

