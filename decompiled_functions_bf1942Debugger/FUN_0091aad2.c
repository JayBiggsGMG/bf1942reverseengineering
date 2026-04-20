/*
 * Program: BF1942_r.exe
 * Function: FUN_0091aad2
 * Entry: 0091aad2
 * Naming: address-based
 */


bool FUN_0091aad2(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  bool bVar3;
  
  bVar3 = *(int *)(in_ECX + 0x54) != 0;
  if (bVar3) {
    puVar2 = (undefined4 *)FUN_0071c925();
    uVar1 = *puVar2;
    FUN_0071bba4();
    FUN_0091a74c(uVar1,param_1);
  }
  return bVar3;
}


