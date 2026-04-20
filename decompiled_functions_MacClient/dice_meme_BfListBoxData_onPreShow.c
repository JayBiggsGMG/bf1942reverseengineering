/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::onPreShow
 * Entry: 005faa9c
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::onPreShow(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&) */

undefined8 dice::meme::BfListBoxData::onPreShow(System *param_1,Rectangle *param_2,Mode *param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x6c))(param_1,param_2,param_3);
  if (iVar1 <= *(int *)(param_1 + 8)) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return 0;
}


