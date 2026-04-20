// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08514D30


/* dice::bf::ai::(anonymous namespace)::ConsoleClass595::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass595::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo3d>::get(5,1);
  return iVar1 != 0;
}

