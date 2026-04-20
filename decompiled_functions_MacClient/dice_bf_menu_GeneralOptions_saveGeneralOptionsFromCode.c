/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GeneralOptions::saveGeneralOptionsFromCode
 * Entry: 00491e24
 * Naming: semantic
 */


/* dice::bf::menu::GeneralOptions::saveGeneralOptionsFromCode() */

undefined8 __thiscall
dice::bf::menu::GeneralOptions::saveGeneralOptionsFromCode(GeneralOptions *this)

{
  undefined8 uVar1;
  
  if (this[0x50] == (GeneralOptions)0x0) {
    this[0x50] = (GeneralOptions)0x1;
    uVar1 = saveGeneralOptions(this);
    *(undefined4 *)(bfMenu + 0x208) = 0;
    this[0x50] = (GeneralOptions)0x0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


