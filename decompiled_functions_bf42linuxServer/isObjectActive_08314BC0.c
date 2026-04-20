// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08314BC0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass674::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass674::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_TimerObjectiveTemplate);
  return iVar1 != 0;
}

