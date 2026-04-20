// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0850F890


/* dice::bf::ai::(anonymous namespace)::ConsoleClass571::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass571::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo>::get(5);
  return iVar1 != 0;
}

