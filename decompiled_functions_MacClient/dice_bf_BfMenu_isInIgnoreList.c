/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::isInIgnoreList
 * Entry: 0042581c
 * Naming: semantic
 */


/* dice::bf::BfMenu::isInIgnoreList(int) */

undefined8 __thiscall dice::bf::BfMenu::isInIgnoreList(BfMenu *this,int param_1)

{
  BfMenu *local_30;
  
  local_30 = *(BfMenu **)(this + 0x5c8);
  while( true ) {
    if (local_30 == this + 0x5c4) {
      return 0;
    }
    if (*(int *)(local_30 + 8) == param_1) break;
    local_30 = *(BfMenu **)(local_30 + 4);
  }
  return 1;
}


