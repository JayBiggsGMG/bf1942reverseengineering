// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081CE270


/* dice::ref2::world::(anonymous namespace)::ConsoleClass130::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass130::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SimpleObjectTemplate);
  return iVar1 != 0;
}

