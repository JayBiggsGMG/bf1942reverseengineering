// Function: FUN_0071d4c0
// Address: 0071d4c0


int __thiscall FUN_0071d4c0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  cVar2 = FUN_0071bbe0(param_2);
  if (cVar2 != '\0') {
    iVar1 = *(int *)(param_1 + 4);
    FUN_0065c530(local_10,param_1,param_2);
    *(int *)(param_1 + 8) = param_2 * 0x10 + iVar1;
  }
  return param_1;
}


