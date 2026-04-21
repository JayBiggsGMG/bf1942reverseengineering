// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082CE7D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass282::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass282::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

