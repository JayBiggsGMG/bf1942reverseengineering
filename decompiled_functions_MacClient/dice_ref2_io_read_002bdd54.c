/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::read
 * Entry: 002bdd54
 * Naming: semantic
 */


/* dice::ref2::io::read(dice::ref2::io::IStream*, unsigned char&) */

void dice::ref2::io::read(IStream *param_1,uchar *param_2)

{
  (**(code **)(*(int *)param_1 + 0xc))(param_1,param_2,1);
  return;
}


