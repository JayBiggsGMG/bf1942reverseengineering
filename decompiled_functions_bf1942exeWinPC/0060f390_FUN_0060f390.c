// Function: FUN_0060f390
// Address: 0060f390


int __fastcall FUN_0060f390(int param_1)

{
  char cVar1;
  undefined1 local_8;
  uint local_7;
  
  local_8 = *(undefined1 *)(param_1 + 0xa4);
  local_7 = local_7 & 0xffff0fff | 0x4000;
  cVar1 = (**(code **)(**(int **)(param_1 + 0xd8) + 4))(&local_8,8);
  return (-(uint)(cVar1 != '\0') & 0xfffffffa) + 6;
}


