/*
 * Program: Battlefield 1942
 * Function: std::min<int>
 * Entry: 00822040
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int const& std::min<int>(int const&, int const&) */

int * std::min<int>(int *param_1,int *param_2)

{
  if (*param_1 <= *param_2) {
    return param_1;
  }
  return param_2;
}


