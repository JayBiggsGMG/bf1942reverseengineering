/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::swap<unsigned_char>
 * Entry: 0083d080
 * Naming: semantic
 */


/* void dice::ref2::rend::swap<unsigned char>(unsigned char&, unsigned char&) */

void dice::ref2::rend::swap<unsigned_char>(uchar *param_1,uchar *param_2)

{
  uchar uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}


