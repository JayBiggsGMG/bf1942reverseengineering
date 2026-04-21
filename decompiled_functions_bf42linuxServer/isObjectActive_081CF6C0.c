// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081CF6C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass136::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass136::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SimpleObjectTemplate);
  return iVar1 != 0;
}

