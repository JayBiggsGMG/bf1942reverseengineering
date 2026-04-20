/*
 * Program: BF1942_r.exe
 * Function: FUN_005cb19d
 * Entry: 005cb19d
 * Naming: address-based
 */


void FUN_005cb19d(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  FUN_005c5c4e(param_1);
  *in_ECX = &PTR_LAB_00b5ae58;
  in_ECX[0x1b] = &PTR_LAB_00b5ae48;
  in_ECX[0x47] = &PTR_LAB_00b5ae14;
  uVar1 = *(undefined4 *)(param_1 + 0x220);
  in_ECX[0x4e] = 0;
  in_ECX[0x4d] = uVar1;
  FUN_0050050a(0x1008,0);
  return;
}


