// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08509470


/* dice::bf::ai::(anonymous namespace)::ConsoleClass534::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass534::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateMobile>::get(2);
  return iVar1 != 0;
}

