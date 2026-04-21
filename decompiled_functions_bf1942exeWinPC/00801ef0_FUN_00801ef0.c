// Function: FUN_00801ef0
// Address: 00801ef0


uint __fastcall FUN_00801ef0(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  if ((float)param_1[1] == (float)param_2[1]) {
    uVar1 = *param_1;
    if (uVar1 != *param_2) {
      return (uint)(uVar1 < *param_2);
    }
    return uVar1 & 0xffffff00;
  }
  if ((float)param_1[1] < (float)param_2[1]) {
    return 1;
  }
  return 0;
}


