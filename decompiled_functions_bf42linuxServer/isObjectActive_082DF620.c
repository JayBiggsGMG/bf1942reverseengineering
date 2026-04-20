// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082DF620


/* dice::ref2::world::(anonymous namespace)::ConsoleClass353::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass353::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_FireArmsTemplate);
  return iVar1 != 0;
}

