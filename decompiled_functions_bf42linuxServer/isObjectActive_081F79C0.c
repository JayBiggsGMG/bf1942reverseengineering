// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081F79C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass67::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass67::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_EmitterTemplate);
  return iVar1 != 0;
}

