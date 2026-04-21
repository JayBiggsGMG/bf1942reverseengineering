// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081D02F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass139::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass139::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SimpleObjectTemplate);
  return iVar1 != 0;
}

