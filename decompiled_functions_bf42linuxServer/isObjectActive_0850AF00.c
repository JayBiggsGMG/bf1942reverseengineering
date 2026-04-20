// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0850AF00


/* dice::bf::ai::(anonymous namespace)::ConsoleClass541::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass541::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateMobile>::get(2);
  return iVar1 != 0;
}

