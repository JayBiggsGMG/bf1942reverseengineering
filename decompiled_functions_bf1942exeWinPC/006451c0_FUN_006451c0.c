// Function: FUN_006451c0
// Address: 006451c0


int __thiscall FUN_006451c0(int param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = FUN_00623e40();
  return ((uint)(iVar1 * *(int *)(param_1 + 0x20) * *(int *)(param_1 + 0x1c)) >> 3) <<
         (param_2 & 0x1f);
}


