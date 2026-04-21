// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082FFE60


/* dice::ref2::world::(anonymous namespace)::ConsoleClass536::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass536::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_KitPartTemplate);
  return iVar1 != 0;
}

