// Function: FUN_005c1360
// Address: 005c1360


void __fastcall FUN_005c1360(uint *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = ~*param_1;
  if (DAT_009abfa0 == 0) {
    FUN_005c1220();
  }
  if (0 < param_3) {
    do {
      uVar1 = uVar1 << 8 ^ *(uint *)(DAT_009abfa0 + (uVar1 >> 0x18 ^ (uint)*param_2) * 4);
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  *param_1 = ~uVar1;
  return;
}


