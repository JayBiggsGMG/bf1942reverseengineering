/*
 * Program: BF1942_r.exe
 * Function: FUN_004d15db
 * Entry: 004d15db
 * Naming: address-based
 */


void FUN_004d15db(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  char local_14 [16];
  
  if (*(int *)(in_ECX + 0x54) == 0) {
    FUN_004d2bf2(0);
    FUN_004d2bf2(0);
    FUN_004d2bf2(0);
    FUN_004d2c89(*(undefined4 *)(in_ECX + 0x14));
    FUN_004d2c89("GameSpyHTTP/1.0");
    if (*(int *)(in_ECX + 0xfc) != 0) {
      sprintf(local_14,"%d",*(undefined4 *)(in_ECX + 0x10c));
      FUN_004d2c89(local_14);
      uVar1 = FUN_004d238b();
      FUN_004d2c89(uVar1);
    }
    if (*(int *)(in_ECX + 0x24) != 0) {
      FUN_004d2bf2(0);
    }
    FUN_004d2bf2(2);
  }
  iVar2 = FUN_004d2d4e();
  if ((iVar2 != 0) && (*(int *)(in_ECX + 0x54) <= *(int *)(in_ECX + 0x58))) {
    FUN_004d2d40();
    *(uint *)(in_ECX + 0xc) = 4 - (uint)(*(int *)(in_ECX + 0xfc) != 0);
    FUN_004d1347(0);
  }
  return;
}


