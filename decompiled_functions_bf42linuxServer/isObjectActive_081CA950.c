// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081CA950


/* dice::ref2::world::(anonymous namespace)::ConsoleClass113::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass113::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SimpleObjectTemplate);
  return iVar1 != 0;
}

