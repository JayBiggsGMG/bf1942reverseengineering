/*
 * Program: Battlefield 1942
 * Function: FUN_00268b14
 * Entry: 00268b14
 * Naming: address-based
 */


undefined8 FUN_00268b14(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  
  if (DAT_009bb428 < 4) {
    iVar1 = DAT_009bb428 * 0x10;
    (&_products)[DAT_009bb428 * 4] = param_1;
    (&DAT_009bb3f0)[DAT_009bb428 * 4] = 0;
    *(undefined4 *)(&DAT_009bb3f4 + iVar1) = 0;
    DAT_009bb428 = DAT_009bb428 + 1;
    *(undefined4 *)(&DAT_009bb3ec + iVar1) = 0;
    uVar3 = _current_time();
    _srand(uVar3);
    DAT_009bb440 = 0x67;
    DAT_009bb441 = 0x61;
    DAT_009bb442 = 0x6d;
    DAT_009bb443 = 0x65;
    DAT_009bb444 = 0x73;
    uVar2 = 0;
    DAT_009bb445 = 0x70;
    DAT_009bb446 = 0x79;
    DAT_009bb447 = 0;
  }
  else {
    uVar2 = 0xffffffffffffffff;
  }
  return uVar2;
}


