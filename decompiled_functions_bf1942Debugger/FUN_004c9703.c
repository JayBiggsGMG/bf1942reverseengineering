/*
 * Program: BF1942_r.exe
 * Function: FUN_004c9703
 * Entry: 004c9703
 * Naming: address-based
 */


void FUN_004c9703(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int in_EDX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_EDX + 0x24) == 3) {
    uVar1 = (*(undefined4 **)(in_EDX + 0x20))[1];
    uVar2 = **(undefined4 **)(in_EDX + 0x20);
    memset(&local_10,0,0xc);
    local_10 = 9;
    local_c = uVar2;
    local_8 = uVar1;
    iVar3 = FUN_004c7adc(1,&local_10);
    if (iVar3 == 0) {
      if (*(int *)(in_ECX + 4) != 0) {
        FUN_004c8927();
      }
    }
    else {
      FUN_004c7bf3(in_ECX);
    }
  }
  return;
}


