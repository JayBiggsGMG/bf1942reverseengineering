// Function: FUN_00725260
// Address: 00725260


uint __thiscall FUN_00725260(int param_1,undefined4 param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00725170(param_2,&param_2);
  return ((1 << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) + -1 << ((byte)param_2 & 0x1f) &
         *puVar1) >> ((byte)param_2 & 0x1f);
}


