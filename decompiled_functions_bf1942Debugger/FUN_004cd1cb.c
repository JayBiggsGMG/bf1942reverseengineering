/*
 * Program: BF1942_r.exe
 * Function: FUN_004cd1cb
 * Entry: 004cd1cb
 * Naming: address-based
 */


void FUN_004cd1cb(void)

{
  int in_ECX;
  undefined1 local_10 [8];
  undefined1 local_8 [4];
  
  FUN_004c76f0(local_10);
  if (*(int *)(in_ECX + 0xa0) != 0) {
    FUN_004caf00(*(int *)(in_ECX + 0xa0),local_8,*(undefined4 *)(in_ECX + 0xac),0,in_ECX,4);
  }
  return;
}


