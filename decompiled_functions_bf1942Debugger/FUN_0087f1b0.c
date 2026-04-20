/*
 * Program: BF1942_r.exe
 * Function: FUN_0087f1b0
 * Entry: 0087f1b0
 * Naming: address-based
 */


undefined2 FUN_0087f1b0(void)

{
  int in_ECX;
  
  return CONCAT11((char)(*(ushort *)(in_ECX + 0xe) >> 8),
                  *(undefined1 *)((uint)*(ushort *)(in_ECX + 0xe) + *(int *)(in_ECX + 4)));
}


