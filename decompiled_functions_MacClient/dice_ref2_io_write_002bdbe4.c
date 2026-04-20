/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::write
 * Entry: 002bdbe4
 * Naming: semantic
 */


/* dice::ref2::io::write(dice::ref2::io::IStream*, unsigned char) */

void dice::ref2::io::write(IStream *param_1,uchar param_2)

{
  uchar uStack0000001f;
  
  uStack0000001f = param_2;
  (**(code **)(*(int *)param_1 + 0x10))(param_1,&stack0x0000001f,1);
  return;
}


