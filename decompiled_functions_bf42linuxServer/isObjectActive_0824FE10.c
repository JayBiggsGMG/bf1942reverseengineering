// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0824FE10


/* dice::ref2::world::(anonymous namespace)::ConsoleClass81::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass81::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SpringTemplate);
  return iVar1 != 0;
}

