// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0850AC10


/* dice::bf::ai::(anonymous namespace)::ConsoleClass540::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass540::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateMobile>::get(2);
  return iVar1 != 0;
}

