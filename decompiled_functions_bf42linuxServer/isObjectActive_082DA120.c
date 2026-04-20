// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082DA120


/* dice::ref2::world::(anonymous namespace)::ConsoleClass326::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass326::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

