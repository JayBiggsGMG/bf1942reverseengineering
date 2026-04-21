/*
 * Program: Battlefield 1942
 * Function: std::string::zero
 * Entry: 00820654
 * Naming: semantic
 */


/* std::string::zero() */

void std::string::zero(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)words();
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  return;
}


