// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082D8C40


/* dice::ref2::world::(anonymous namespace)::ConsoleClass321::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass321::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

