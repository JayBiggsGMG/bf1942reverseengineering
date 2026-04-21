/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfNewListBoxNode::onPreShow
 * Entry: 005f9ff8
 * Naming: semantic
 */


/* dice::meme::BfNewListBoxNode::onPreShow(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&) */

undefined8 dice::meme::BfNewListBoxNode::onPreShow(System *param_1,Rectangle *param_2,Mode *param_3)

{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 local_18;
  
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_3 + 0x10);
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar1 + 0x7c))(piVar1,param_2);
    uVar2 = *(uint *)(*(int *)(param_1 + 0x14) + 8);
    if ((int)uVar2 < (int)*(uint *)(param_1 + 8)) {
      *(uint *)(param_1 + 8) = uVar2;
    }
    else {
      local_18 = (double)CONCAT44(0x43300000,*(uint *)(param_1 + 8) ^ 0x80000000);
      if (((float)(local_18 - 4503601774854144.0) +
          *(float *)(param_3 + 0x14) / *(float *)(param_1 + 0x18)) - 2.0 <=
          (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0)) {
        *(uint *)(param_1 + 8) =
             uVar2 - (int)(*(float *)(param_3 + 0x14) / *(float *)(param_1 + 0x18) - 3.0);
      }
    }
  }
  return uVar3;
}


