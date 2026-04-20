// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0850D820


/* dice::bf::ai::(anonymous namespace)::ConsoleClass562::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass562::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo>::get(5);
  return iVar1 != 0;
}

