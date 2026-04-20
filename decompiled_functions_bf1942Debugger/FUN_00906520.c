/*
 * Program: BF1942_r.exe
 * Function: FUN_00906520
 * Entry: 00906520
 * Naming: address-based
 */


void FUN_00906520(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uVar4;
  
  cVar1 = FUN_00906436(param_1);
  if (cVar1 == '\0') {
    uVar2 = FUN_008eadbd();
    uVar3 = FUN_008eada8(uVar2);
    FUN_00908463(param_1,in_ECX,*(undefined4 *)(in_ECX + 4),param_3,param_4,uVar3,uVar2);
  }
  else {
    uVar4 = 0x40800000;
    uVar2 = FUN_008eadbd(0x40800000);
    uVar3 = FUN_008eada8(uVar2);
    FUN_009087fe(param_1,in_ECX,*(undefined4 *)(in_ECX + 4),param_3,param_4,uVar3,uVar2,uVar4);
  }
  FUN_008ffb39(param_1,in_ECX + 0x14,param_3,param_4);
  return;
}


