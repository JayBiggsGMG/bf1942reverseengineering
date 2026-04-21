// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0809A080


/* dice::bf::(anonymous namespace)::ConsoleClass605::isObjectActive() const */

bool __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass605::isObjectActive(ConsoleClass605 *this)

{
  int iVar1;
  
  if (game == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*game + 8))(game,120000);
  }
  return iVar1 != 0;
}

