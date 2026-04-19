// Function: FUN_0044a390
// Address: 0044a390


void __thiscall FUN_0044a390(int param_1,int *param_2,int param_3)

{
  int iVar1;
  char *_Str2;
  int iVar2;
  char *_Str1;
  
  iVar1 = FUN_00446360(param_3);
  if (iVar1 != *(int *)(param_1 + 4)) {
    if (*(uint *)(iVar1 + 0x24) < 0x10) {
      _Str2 = (char *)(iVar1 + 0x10);
    }
    else {
      _Str2 = *(char **)(iVar1 + 0x10);
    }
    if (*(uint *)(param_3 + 0x18) < 0x10) {
      _Str1 = (char *)(param_3 + 4);
    }
    else {
      _Str1 = *(char **)(param_3 + 4);
    }
    iVar2 = _stricmp(_Str1,_Str2);
    if (-1 < iVar2) {
      *param_2 = iVar1;
      return;
    }
  }
  *param_2 = *(int *)(param_1 + 4);
  return;
}


