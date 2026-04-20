// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08315030


/* dice::ref2::world::(anonymous namespace)::ConsoleClass678::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass678::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_DestroyTargetObjectiveTemplate);
  return iVar1 != 0;
}

