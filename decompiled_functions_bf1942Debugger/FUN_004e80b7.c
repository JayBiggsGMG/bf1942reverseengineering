/*
 * Program: BF1942_r.exe
 * Function: FUN_004e80b7
 * Entry: 004e80b7
 * Naming: address-based
 */


undefined4 FUN_004e80b7(int param_1)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = 0;
  do {
    *(undefined4 *)(uVar1 + param_1) = 0;
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0xdc);
  FUN_004e731c(0,1);
  fVar2 = (float10)FUN_004e5a30(0x41800000);
  thunk_FUN_00422159(0,(float)(int)ROUND(ROUND((float)(fVar2 * (float10)100.0))) * 0.01);
  FUN_004e731c(1,1);
  fVar2 = (float10)FUN_004e5a30(0x41800000);
  thunk_FUN_00422159(1,(float)(int)ROUND(ROUND((float)(fVar2 * (float10)100.0))) * 0.01);
  FUN_004e731c(2,1);
  fVar2 = (float10)FUN_004e5a30(0x41800000);
  thunk_FUN_00422159(2,(float)(int)ROUND(ROUND((float)(fVar2 * (float10)100.0))) * 0.01);
  FUN_004e731c(3,1);
  fVar2 = (float10)FUN_004e5a30(0x41800000);
  thunk_FUN_00422159(3,(float)(int)ROUND(ROUND((float)(fVar2 * (float10)100.0))) * 0.01);
  FUN_004e731c(4,1);
  fVar2 = (float10)FUN_004e5a30(0x41800000);
  thunk_FUN_00422159(4,(float)(int)ROUND(ROUND((float)(fVar2 * (float10)100.0))) * 0.01);
  FUN_004e731c(5,1);
  fVar2 = (float10)FUN_004e5a30(0x41800000);
  thunk_FUN_00422159(5,(float)(int)ROUND(ROUND((float)(fVar2 * (float10)100.0))) * 0.01);
  FUN_004e8071(0x18,param_1);
  FUN_004e8071(0x19,param_1);
  FUN_004e8071(0xe,param_1);
  FUN_004e8071(0xf,param_1);
  FUN_004e8071(0x10,param_1);
  FUN_004e8071(0x11,param_1);
  FUN_004e8071(0x12,param_1);
  FUN_004e8071(0x13,param_1);
  FUN_004e8071(0x14,param_1);
  FUN_004e8071(0x15,param_1);
  FUN_004e8071(0x16,param_1);
  FUN_004e8071(8,param_1);
  FUN_004e8071(0x17,param_1);
  FUN_004e8071(9,param_1);
  FUN_004e8071(10,param_1);
  FUN_004e8071(0xd,param_1);
  FUN_004e8071(0xc,param_1);
  FUN_004e8071(0x1c,param_1);
  FUN_004e8071(0x1d,param_1);
  FUN_004e8071(0x30,param_1);
  FUN_004e8071(0x1b,param_1);
  FUN_004e8071(0x1a,param_1);
  FUN_004e8071(0x1e,param_1);
  FUN_004e8071(0x1f,param_1);
  FUN_004e8071(0x20,param_1);
  FUN_004e8071(0x21,param_1);
  FUN_004e8071(0xb,param_1);
  return 1;
}


