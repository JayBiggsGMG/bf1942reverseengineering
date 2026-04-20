/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::bf::IconData,std::allocator<dice::bf::IconData>>::end
 * Entry: 008c3030
 * Naming: semantic
 */


/* std::vector<dice::bf::IconData, std::allocator<dice::bf::IconData> >::end() */

void std::vector<dice::bf::IconData,std::allocator<dice::bf::IconData>>::end(void)

{
  int *in_r3;
  int *in_r4;
  
  *in_r3 = *in_r4 + in_r4[1] * 0x28;
  return;
}


