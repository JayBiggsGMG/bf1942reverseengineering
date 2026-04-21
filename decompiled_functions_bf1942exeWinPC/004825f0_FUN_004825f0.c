// Function: FUN_004825f0
// Address: 004825f0


undefined4 __fastcall FUN_004825f0(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  
  if ((((param_1 != 0) && (param_2 != (int *)0x0)) && (0 < param_3)) && (0 < param_4)) {
    *param_2 = param_1;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = param_4;
    param_2[6] = 0;
    param_2[7] = 0;
    iVar1 = FUN_004825b0();
    if (iVar1 != 0) {
      *(undefined1 *)param_2[1] = 0;
      return 1;
    }
  }
  return 0;
}


