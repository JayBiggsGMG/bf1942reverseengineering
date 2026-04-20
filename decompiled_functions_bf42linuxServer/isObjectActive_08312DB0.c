// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08312DB0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass663::isObjectActive() const */

bool dice::ref2::world::(anonymous_namespace)::ConsoleClass663::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = getActiveTemplate(CID_ControlPointTemplate);
  return iVar1 != 0;
}

