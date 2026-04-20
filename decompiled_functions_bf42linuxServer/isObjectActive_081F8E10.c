// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081F8E10


/* dice::ref2::world::(anonymous namespace)::ConsoleClass74::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass74::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_EmitterTemplate);
  return iVar1 != 0;
}

