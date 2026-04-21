// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08097F30


/* dice::bf::(anonymous namespace)::ConsoleClass594::isObjectActive() const */

bool __regparm3 dice::bf::(anonymous_namespace)::ConsoleClass594::isObjectActive(void)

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

