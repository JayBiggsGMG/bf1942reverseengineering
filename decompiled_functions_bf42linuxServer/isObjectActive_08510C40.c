// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08510C40


/* dice::bf::ai::(anonymous namespace)::ConsoleClass576::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass576::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo>::get(5);
  return iVar1 != 0;
}

