// Function: FUN_0071baa0
// Address: 0071baa0


void __thiscall FUN_0071baa0(int param_1,int param_2)

{
  int iVar1;
  
  if (((DAT_00a89cd8 != (int *)0x0) && (-1 < param_2)) &&
     (iVar1 = (**(code **)(*DAT_00a89cd8 + 0xc))(), param_2 < iVar1)) {
    *(int *)(param_1 + 8) = param_2;
  }
  return;
}


