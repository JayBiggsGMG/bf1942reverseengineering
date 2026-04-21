/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GeneralOptions::setMinimapTransparency
 * Entry: 0049165c
 * Naming: semantic
 */


/* dice::bf::menu::GeneralOptions::setMinimapTransparency(int) */

void __thiscall
dice::bf::menu::GeneralOptions::setMinimapTransparency(GeneralOptions *this,int param_1)

{
  *(int *)(this + 0x30) = param_1;
  if (*(int *)(bfMenu + 0x4d0) != 0) {
    MenuMapNode::setAlphaModifier
              (*(MenuMapNode **)(bfMenu + 0x4d0),
               1.0 - (float)((double)CONCAT44(0x43300000,param_1 ^ 0x80000000) - 4503601774854144.0)
                     / 100.0);
  }
  return;
}


