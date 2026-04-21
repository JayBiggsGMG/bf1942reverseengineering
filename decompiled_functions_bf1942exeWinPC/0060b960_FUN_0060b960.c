// Function: FUN_0060b960
// Address: 0060b960


int __thiscall FUN_0060b960(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 local_10;
  uint local_f;
  undefined4 local_8;
  
  local_10 = *(undefined1 *)(param_1 + 100);
  local_f = local_f & 0xffff0fff | 0x3000;
  local_8 = param_2;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x5c) + 4))(&local_10,0x10);
  return (-(uint)(cVar1 != '\0') & 0xfffffffa) + 6;
}


