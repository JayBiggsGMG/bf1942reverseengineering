// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0824FA00


/* dice::ref2::world::(anonymous namespace)::ConsoleClass80::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass80::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_SpringTemplate);
  return iVar1 != 0;
}

