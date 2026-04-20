// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0850B980


/* dice::bf::ai::(anonymous namespace)::ConsoleClass546::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass546::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplatePhysical>::get(1);
  return iVar1 != 0;
}

