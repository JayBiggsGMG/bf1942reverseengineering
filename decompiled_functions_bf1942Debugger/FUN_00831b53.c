/*
 * Program: BF1942_r.exe
 * Function: FUN_00831b53
 * Entry: 00831b53
 * Naming: address-based
 */


int FUN_00831b53(void)

{
  int in_ECX;
  int in_EDX;
  
  if (in_ECX < 0) {
    return in_EDX - in_ECX % in_EDX;
  }
  return in_ECX % in_EDX;
}


