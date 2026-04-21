// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082DE9C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass350::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass350::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

