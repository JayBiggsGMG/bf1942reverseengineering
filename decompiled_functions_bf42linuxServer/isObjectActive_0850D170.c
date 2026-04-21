// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0850D170


/* dice::bf::ai::(anonymous namespace)::ConsoleClass558::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass558::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateUnit>::get(3);
  return iVar1 != 0;
}

