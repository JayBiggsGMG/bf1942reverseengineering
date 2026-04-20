// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x080A9DE0


/* dice::bf::(anonymous namespace)::ConsoleClass747::isObjectActive() const */

bool __regparm3 dice::bf::(anonymous_namespace)::ConsoleClass747::isObjectActive(void)

{
  int iVar1;
  
  if (game == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*game + 8))(game,0x1d4c1);
  }
  return iVar1 != 0;
}

