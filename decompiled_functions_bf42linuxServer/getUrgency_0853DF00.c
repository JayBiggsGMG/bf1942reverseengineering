// Original: getUrgency
// Cleaned: getUrgency
// Address: 0x0853DF00


/* dice::bf::ai::WPEmpty::getUrgency(dice::ref2::Pos3 const&, dice::bf::ai::Bot*) */

longdouble dice::bf::ai::WPEmpty::getUrgency(Pos3 *param_1,Bot *param_2)

{
  param_1[4] = 1;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)param_2;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 8);
  return (longdouble)0;
}

