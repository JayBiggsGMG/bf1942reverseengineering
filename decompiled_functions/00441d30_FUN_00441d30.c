// Function: FUN_00441d30
// Address: 00441d30


undefined4 FUN_00441d30(void)

{
  undefined1 *puVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_009abee0 >> 8;
  if ((DAT_009abee0 == 0) && (DAT_009abee4 == DAT_009abee8)) {
    return 0;
  }
  if (0xff < DAT_009abee4) {
    DAT_009abee4 = 0;
  }
  puVar1 = &DAT_009abde0 + DAT_009abee4;
  DAT_009abee4 = DAT_009abee4 + 1;
  DAT_009abee0 = DAT_009abee0 + -1;
  if (DAT_009abee0 < 0) {
    DAT_009abee0 = 0;
  }
  return CONCAT31((int3)uVar2,*puVar1);
}


