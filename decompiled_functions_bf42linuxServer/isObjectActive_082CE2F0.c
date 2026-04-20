// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082CE2F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass281::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass281::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

