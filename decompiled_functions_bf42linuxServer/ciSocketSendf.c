// Original: ciSocketSendf
// Cleaned: ciSocketSendf
// Address: 0x0810B780


undefined4 ciSocketSendf(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  if (*(int *)(param_1 + 4) == 2) {
    uVar2 = 1;
  }
  else {
    iVar1 = vsprintf(buffer_1,param_2,&stack0x0000000c);
    if (iVar1 == -1) {
      dice::matchmaking::(anonymous_namespace)::invalid_conversion._0_1_ = 0;
    }
    else {
      buffer_1[iVar1] = 0;
    }
    uVar2 = ciSocketSend(param_1,buffer_1,iVar1,iVar1,in_ECX);
  }
  return uVar2;
}

