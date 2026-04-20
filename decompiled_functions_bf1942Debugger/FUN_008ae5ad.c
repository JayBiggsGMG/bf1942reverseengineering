/*
 * Program: BF1942_r.exe
 * Function: FUN_008ae5ad
 * Entry: 008ae5ad
 * Naming: address-based
 */


void FUN_008ae5ad(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008ae533();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x1c);
  }
  return;
}


