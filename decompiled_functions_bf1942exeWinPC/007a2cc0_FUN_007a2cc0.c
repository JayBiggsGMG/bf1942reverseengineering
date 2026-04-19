// Function: FUN_007a2cc0
// Address: 007a2cc0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_007a2cc0(undefined4 *param_1,undefined4 param_2,float param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7)

{
  bool bVar1;
  float fVar2;
  
  bVar1 = _DAT_008d646c < param_3;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = &PTR_FUN_00939ae0;
  param_1[2] = param_4;
  fVar2 = _DAT_008d646c;
  if (bVar1) {
    fVar2 = param_3;
  }
  param_1[4] = fVar2;
  param_1[6] = param_5;
  param_1[7] = param_2;
  FUN_007a2c60(param_6);
  *(undefined4 *)(param_7 + 0x1ec) = param_1[7];
  return param_1;
}


