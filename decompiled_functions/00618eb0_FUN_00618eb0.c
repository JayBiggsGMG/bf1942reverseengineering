// Function: FUN_00618eb0
// Address: 00618eb0


undefined4 __fastcall FUN_00618eb0(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  for (iVar1 = (**(code **)(*param_1 + 0x78))(); (iVar1 != 0 && (*(int *)(iVar1 + 0x48) != param_2))
      ; iVar1 = *(int *)(iVar1 + 0x54)) {
    *param_3 = *param_3 + 1;
  }
  return 1;
}


