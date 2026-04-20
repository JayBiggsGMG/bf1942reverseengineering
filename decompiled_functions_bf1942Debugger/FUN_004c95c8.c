/*
 * Program: BF1942_r.exe
 * Function: FUN_004c95c8
 * Entry: 004c95c8
 * Naming: address-based
 */


void FUN_004c95c8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_ECX;
  int in_EDX;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_EDX + 0x24) == 3) {
    uVar1 = *(undefined4 *)(*(int *)(in_EDX + 0x20) + 8);
    uVar2 = *(undefined4 *)(*(int *)(in_EDX + 0x20) + 4);
    FUN_004ccc4b(uVar1);
    memset(&local_1c,0,0xc);
    local_1c = 2;
    local_18 = uVar2;
    iVar3 = FUN_004c7adc(1,&local_1c);
    local_c = uVar2;
    local_8 = uVar1;
    if (iVar3 == 0) {
      iVar3 = FUN_004cca78();
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x14) != 0)) {
        FUN_004caf00(*(int *)(iVar3 + 0x14),&local_c,*(undefined4 *)(iVar3 + 0x2c),0,uVar2,8);
      }
    }
    else {
      local_10 = 1;
      FUN_004c7bf3(in_ECX);
    }
  }
  return;
}


