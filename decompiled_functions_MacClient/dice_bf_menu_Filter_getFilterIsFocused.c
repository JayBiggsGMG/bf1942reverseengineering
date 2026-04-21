/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::getFilterIsFocused
 * Entry: 004d1714
 * Naming: semantic
 */


/* dice::bf::menu::Filter::getFilterIsFocused() */

undefined8 __thiscall dice::bf::menu::Filter::getFilterIsFocused(Filter *this)

{
  undefined8 uVar1;
  
  if (*(char *)(*(int *)(*(int *)(this + 0x6c) + 0x14) + 0x28) == '\0') {
    if (*(char *)(*(int *)(*(int *)(this + 0x74) + 0x14) + 0x28) == '\0') {
      if (*(char *)(*(int *)(*(int *)(this + 0x70) + 0x14) + 0x28) == '\0') {
        if (*(char *)(*(int *)(*(int *)(this + 0x78) + 0x14) + 0x28) == '\0') {
          if (*(char *)(*(int *)(*(int *)(this + 0x7c) + 0x14) + 0x28) == '\0') {
            uVar1 = 0;
          }
          else {
            uVar1 = 1;
          }
        }
        else {
          uVar1 = 1;
        }
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


