/*
 * Program: BF1942_r.exe
 * Function: FUN_0091d615
 * Entry: 0091d615
 * Naming: address-based
 */


void FUN_0091d615(void)

{
  int iVar1;
  int in_ECX;
  
  while( true ) {
    iVar1 = FUN_0091892f();
    if (iVar1 == 0) break;
    FUN_0091a899();
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}


