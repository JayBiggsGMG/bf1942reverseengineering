/*
 * Program: BF1942_r.exe
 * Function: FUN_004d7d10
 * Entry: 004d7d10
 * Naming: address-based
 */


undefined4 FUN_004d7d10(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_10;
  int local_c;
  
  uVar3 = 0;
  FUN_004d5fb2(0);
  for (iVar4 = in_ECX[0xd]; iVar4 != in_ECX[0xe]; iVar4 = iVar4 + 4) {
    uVar7 = *in_ECX;
    uVar6 = param_1;
    FUN_00500249(param_1,uVar7);
    cVar1 = FUN_00500705(uVar6,uVar7);
    if (cVar1 == '\x01') {
      FUN_004d7be1(iVar4);
    }
  }
  if ((local_10 != 0) && (uVar5 = local_c - local_10 >> 2, uVar5 != 0)) {
    uVar2 = rand();
    uVar3 = *(undefined4 *)(local_10 + (uVar2 % uVar5) * 4);
  }
  FUN_004d7348();
  return uVar3;
}


