// Function: FUN_007a5a40
// Address: 007a5a40


void __thiscall FUN_007a5a40(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1[2] != param_2) {
    param_1[2] = param_2;
    iVar1 = (**(code **)(*param_1 + 0x94))(3);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x14) = 0xc47a0000;
    }
  }
  return;
}


