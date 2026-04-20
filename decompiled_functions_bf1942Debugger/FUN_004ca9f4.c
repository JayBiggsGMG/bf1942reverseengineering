/*
 * Program: BF1942_r.exe
 * Function: FUN_004ca9f4
 * Entry: 004ca9f4
 * Naming: address-based
 */


void FUN_004ca9f4(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_ECX;
  int in_EDX;
  undefined4 local_10;
  undefined4 local_c;
  
  if (*(int *)(in_EDX + 0x24) == 3) {
    uVar1 = *(undefined4 *)(*(int *)(in_EDX + 0x20) + 4);
    memset(&local_10,0,0xc);
    local_10 = 1;
    local_c = uVar1;
    iVar2 = FUN_004c7adc(1,&local_10);
    if (iVar2 != 0) {
      FUN_004c7bf3(in_ECX);
    }
  }
  return;
}


