/*
 * Program: Battlefield 1942
 * Function: _SetBkMode
 * Entry: 00027488
 * Naming: semantic
 */


undefined8 _SetBkMode(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_2 == 1)) {
    return 2;
  }
  return 0;
}


