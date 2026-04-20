/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BfLoadMenu::cancelMultiplayer
 * Entry: 004c5ad4
 * Naming: semantic
 */


/* dice::bf::menu::BfLoadMenu::cancelMultiplayer(dice::bf::menu::CancelMultiplayerType, std::string
   const&) */

void __thiscall
dice::bf::menu::BfLoadMenu::cancelMultiplayer
          (BfLoadMenu *this,undefined8 param_2,undefined4 param_3)

{
  undefined4 uStack00000020;
  
  if (this[0x1c] == (BfLoadMenu)0x0) {
    *(int *)(this + 0x20) = (int)param_2;
    uStack00000020 = param_3;
    disconnectFromServerMessage(this,param_2,param_3);
  }
  return;
}


