// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082DAD50


/* dice::ref2::world::(anonymous namespace)::ConsoleClass329::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass329::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

