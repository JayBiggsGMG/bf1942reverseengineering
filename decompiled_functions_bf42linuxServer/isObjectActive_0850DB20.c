// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0850DB20


/* dice::bf::ai::(anonymous namespace)::ConsoleClass563::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass563::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo>::get(5);
  return iVar1 != 0;
}

