// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x081CEA90


/* dice::ref2::world::(anonymous namespace)::ConsoleClass132::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass132::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SimpleObjectTemplate);
  return iVar1 != 0;
}

