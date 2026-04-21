/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::read
 * Entry: 002bdd84
 * Naming: semantic
 */


/* dice::ref2::io::read(dice::ref2::io::IStream*, unsigned short&) */

void dice::ref2::io::read(IStream *param_1,ushort *param_2)

{
  (**(code **)(*(int *)param_1 + 0xc))(param_1,param_2,2);
  *param_2 = CONCAT11((char)*param_2,*(undefined1 *)param_2);
  return;
}


