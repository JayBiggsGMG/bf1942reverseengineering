/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateTree::callFocusAction
 * Entry: 00531364
 * Naming: semantic
 */


/* dice::meme::NavigateTree::callFocusAction(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&) */

undefined8
dice::meme::NavigateTree::callFocusAction(System *param_1,Rectangle *param_2,Mode *param_3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 in_r6;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar2 = 0;
  }
  else {
    piVar1 = *(int **)(*(int *)(param_1 + 0xc) + 0x18);
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      local_20 = 1;
      local_1c = 0;
      local_18 = 1.0;
      local_14 = 1.0;
      local_10 = 0.0;
      uVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_2,param_3,in_r6,&local_20);
    }
  }
  return uVar2;
}


