// Original: chatGetUserModeNoWait
// Cleaned: chatGetUserModeNoWait
// Address: 0x0810A950


bool chatGetUserModeNoWait(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 in_ECX;
  bool bVar2;
  
  if (*param_1 == 0) {
    bVar2 = false;
  }
  else {
    iVar1 = ciGetUserMode(param_1,param_2,param_3,in_ECX,in_ECX,in_ECX);
    *param_4 = iVar1;
    bVar2 = iVar1 != -1;
  }
  return bVar2;
}

