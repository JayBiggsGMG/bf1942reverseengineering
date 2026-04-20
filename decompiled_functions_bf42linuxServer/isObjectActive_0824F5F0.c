// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0824F5F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass79::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass79::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SpringTemplate);
  return iVar1 != 0;
}

