/*
 * Program: Battlefield 1942
 * Function: std::string::substr
 * Entry: 0082c084
 * Naming: semantic
 */


/* std::string::substr(unsigned long, unsigned long) const */

void std::string::substr(ulong param_1,ulong param_2)

{
  ulong in_r5;
  ulong in_r6;
  
  string((string *)param_1,(string *)param_2,in_r5,in_r6,(allocator *)param_2);
  return;
}


