// Function: FUN_006394e0
// Address: 006394e0


void __fastcall FUN_006394e0(int *param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0xc;
  }
  FUN_0061abd0();
  (**(code **)(*param_1 + 0x10))(*(undefined4 *)(param_2 + 4),iVar1 * 0xc);
  return;
}


