// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0850B2C0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass542::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass542::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateMobile>::get(2);
  return iVar1 != 0;
}

