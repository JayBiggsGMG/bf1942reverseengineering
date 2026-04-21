// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0850F4A0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass570::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass570::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo>::get(5);
  return iVar1 != 0;
}

