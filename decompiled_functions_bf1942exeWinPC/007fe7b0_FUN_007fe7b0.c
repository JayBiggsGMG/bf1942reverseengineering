// Function: FUN_007fe7b0
// Address: 007fe7b0


uint __fastcall FUN_007fe7b0(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if ((uVar1 == *param_2) && (uVar1 = param_1[1], uVar1 == param_2[1])) {
    return CONCAT31((int3)(uVar1 >> 8),(char)param_1[2] == (char)param_2[2]);
  }
  return uVar1 & 0xffffff00;
}


