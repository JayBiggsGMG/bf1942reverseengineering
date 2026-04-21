/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPEmpty::getUrgency
 * Entry: 007083a0
 * Naming: semantic
 */


/* dice::bf::ai::WPEmpty::getUrgency(dice::ref2::Pos3 const&, dice::bf::ai::Bot*) */

undefined8 dice::bf::ai::WPEmpty::getUrgency(Pos3 *param_1,Bot *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  param_1[4] = (Pos3)0x1;
  uVar1 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)param_2;
  uVar2 = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  return 0;
}


