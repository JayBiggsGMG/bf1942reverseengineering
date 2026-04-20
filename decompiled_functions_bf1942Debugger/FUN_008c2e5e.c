/*
 * Program: BF1942_r.exe
 * Function: FUN_008c2e5e
 * Entry: 008c2e5e
 * Naming: address-based
 */


void FUN_008c2e5e(void)

{
  undefined4 *in_ECX;
  float10 fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_008ad05f();
  uVar4 = 0x41200000;
  uVar3 = 0;
  uVar2 = 2;
  fVar1 = (float10)FUN_005687fa(2,0,0x41200000);
  FUN_008e1d21(1,3,(float)(fVar1 * (float10)14.0 + (float10)1.0),uVar2,uVar3,uVar4);
  in_ECX[0x16] = 0;
  *in_ECX = &PTR_LAB_00bb37e4;
  in_ECX[6] = &PTR_LAB_00bb37a8;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x17] = 0x3f800000;
  in_ECX[0x18] = 0;
  return;
}


