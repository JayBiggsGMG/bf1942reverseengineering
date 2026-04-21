// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082DE5B0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass349::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass349::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

