// Function: FUN_00545a80
// Address: 00545a80


void __thiscall FUN_00545a80(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x180) + 0x318);
  if ((iVar1 == 0) || (iVar1 == param_2)) {
    *(undefined4 *)(param_1 + 0x198) = 1;
    FUN_00545520(0);
    FUN_00545300();
  }
  return;
}


