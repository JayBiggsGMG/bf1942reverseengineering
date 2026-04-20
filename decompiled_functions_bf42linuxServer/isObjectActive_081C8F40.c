// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081C8F40


/* dice::ref2::world::(anonymous namespace)::ConsoleClass107::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass107::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SimpleObjectTemplate);
  return iVar1 != 0;
}

