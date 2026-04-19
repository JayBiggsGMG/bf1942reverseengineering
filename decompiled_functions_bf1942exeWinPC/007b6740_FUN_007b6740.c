// Function: FUN_007b6740
// Address: 007b6740


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_007b6740(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *param_1 = &PTR_LAB_00937818;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar4 = 0x41200000;
  DAT_00a8c650 = DAT_00a8c650 + 1;
  uVar3 = 0;
  uVar2 = 2;
  *param_1 = &PTR_LAB_00939c00;
  uVar1 = FUN_004f56f0(2,0,0x41200000);
  FUN_007cdeb0(1,3,(float)(((int)(uVar1 | 0x80) >> 7) + 1) * _DAT_00936568 + _DAT_008c53c8,uVar2,
               uVar3,uVar4);
  param_1[0x16] = 0;
  *param_1 = &PTR_LAB_0093bf2c;
  param_1[6] = &PTR_LAB_0093bef0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0x3f800000;
  return param_1;
}


