// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x083153E0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass681::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass681::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ANDCompositeObjectiveTemplate);
  return iVar1 != 0;
}

