/*
 * Program: Battlefield 1942
 * Function: _lzo1y_999_compress_level
 * Entry: 0038ab24
 * Naming: semantic
 */


undefined8 _lzo1y_999_compress_level(void)

{
  undefined8 uVar1;
  int in_stack_00000038;
  
  if ((in_stack_00000038 < 1) || (9 < in_stack_00000038)) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    uVar1 = _lzo1y_999_compress_internal();
  }
  return uVar1;
}


