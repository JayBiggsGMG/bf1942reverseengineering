// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081F7DD0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass68::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass68::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_EmitterTemplate);
  return iVar1 != 0;
}

