// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08509050


/* dice::bf::ai::(anonymous namespace)::ConsoleClass531::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass531::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateCover>::get(0);
  return iVar1 != 0;
}

