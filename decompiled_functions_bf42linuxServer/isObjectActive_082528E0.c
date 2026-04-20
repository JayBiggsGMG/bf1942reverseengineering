// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x082528E0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass107::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass107::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_WingTemplate);
  return iVar1 != 0;
}

