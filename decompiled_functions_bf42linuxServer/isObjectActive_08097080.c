// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08097080


/* dice::bf::(anonymous namespace)::ConsoleClass590::isObjectActive() const */

bool __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass590::isObjectActive(ConsoleClass590 *this)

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

