// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0850C030


/* dice::bf::ai::(anonymous namespace)::ConsoleClass553::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass553::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateUnit>::get(3);
  return iVar1 != 0;
}

