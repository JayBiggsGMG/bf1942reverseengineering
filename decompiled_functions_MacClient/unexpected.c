/*
 * Program: Battlefield 1942
 * Function: ___unexpected
 * Entry: 007a2054
 * Naming: semantic
 */


void ___unexpected(void)

{
  undefined1 *local_80 [23];
  undefined1 **local_24;
  
  local_24 = local_80;
  local_80[0] = (undefined1 *)register0x0000000c;
  std::unexpected();
  std::terminate();
  return;
}


