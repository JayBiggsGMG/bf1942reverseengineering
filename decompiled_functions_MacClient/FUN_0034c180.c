/*
 * Program: Battlefield 1942
 * Function: FUN_0034c180
 * Entry: 0034c180
 * Naming: address-based
 */


int FUN_0034c180(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar5 = dice::ref2::fx::mySky;
    uVar1 = *(undefined4 *)(dice::ref2::fx::mySky + 0x30);
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(dice::ref2::fx::mySky + 0x2c);
    *(undefined4 *)(param_1 + 0xa8) = uVar1;
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar5 + 0x34);
    param_1 = param_1 + 0xa4;
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    puVar2 = *(undefined4 **)(param_1 + 0x20);
    uVar1 = *puVar2;
    uVar3 = puVar2[1];
    uVar4 = puVar2[2];
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar5 = dice::ref2::fx::mySky;
    param_1 = 0;
    *(undefined4 *)(dice::ref2::fx::mySky + 0x2c) = uVar1;
    *(undefined4 *)(iVar5 + 0x30) = uVar3;
    *(undefined4 *)(iVar5 + 0x34) = uVar4;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


