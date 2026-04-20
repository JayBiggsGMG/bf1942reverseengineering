// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08515120


/* dice::bf::ai::(anonymous namespace)::ConsoleClass596::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass596::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo3d>::get(5,1);
  return iVar1 != 0;
}

