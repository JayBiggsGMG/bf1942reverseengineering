// Function: FUN_00545a30
// Address: 00545a30


void __thiscall FUN_00545a30(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x180);
  if ((*(int *)(iVar1 + 0x318) == 0) || (*(int *)(iVar1 + 0x318) == param_2)) {
    *(undefined4 *)(param_1 + 0x198) = 4;
    *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(iVar1 + 0x2f8);
    *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(iVar1 + 0x2fc);
    FUN_00545520(param_2);
    FUN_00545210();
  }
  return;
}


