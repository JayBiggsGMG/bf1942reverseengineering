// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0850BC40


/* dice::bf::ai::(anonymous namespace)::ConsoleClass550::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass550::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateArmament>::get(4);
  return iVar1 != 0;
}

