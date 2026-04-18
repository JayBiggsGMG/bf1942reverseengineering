// Function: FUN_00782340
// Address: 00782340


void __fastcall FUN_00782340(int *param_1)

{
  int iVar1;
  
  FUN_0045bb60(param_1[2]);
  FUN_0045bb60(param_1[1]);
  iVar1 = 0;
  if ((short)param_1[3] != 0) {
    do {
      FUN_0045bb60(*(undefined4 *)(*param_1 + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 3));
  }
  FUN_0045bb60(*param_1);
  return;
}


