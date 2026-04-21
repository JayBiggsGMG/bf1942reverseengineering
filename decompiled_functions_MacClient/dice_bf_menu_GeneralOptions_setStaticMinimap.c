/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GeneralOptions::setStaticMinimap
 * Entry: 004915f4
 * Naming: semantic
 */


/* dice::bf::menu::GeneralOptions::setStaticMinimap(__bool8) */

void __thiscall
dice::bf::menu::GeneralOptions::setStaticMinimap(GeneralOptions *this,GeneralOptions param_2)

{
  this[0x2c] = param_2;
  if (*(int *)(bfMenu + 0x4d0) != 0) {
    MenuMapNode::setStaticMap(*(MenuMapNode **)(bfMenu + 0x4d0),param_2);
  }
  return;
}


