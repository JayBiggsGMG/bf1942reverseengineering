// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0850FC80


/* dice::bf::ai::(anonymous namespace)::ConsoleClass572::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass572::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo>::get(5);
  return iVar1 != 0;
}

