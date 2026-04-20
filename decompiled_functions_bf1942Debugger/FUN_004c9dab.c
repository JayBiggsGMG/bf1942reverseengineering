/*
 * Program: BF1942_r.exe
 * Function: FUN_004c9dab
 * Entry: 004c9dab
 * Naming: address-based
 */


void FUN_004c9dab(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_EDX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_8;
  
  if (*(int *)(in_EDX + 0x24) == 4) {
    uVar1 = *(undefined4 *)(*(int *)(in_EDX + 0x20) + 8);
    memset(&local_14,0,0xc);
    local_14 = 0xd;
    local_10 = uVar1;
    iVar2 = FUN_004c7adc(1,&local_14);
    if (iVar2 != 0) {
      FUN_004c7bf3(local_8);
    }
  }
  return;
}


