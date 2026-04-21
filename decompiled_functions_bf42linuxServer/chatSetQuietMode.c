// Original: chatSetQuietMode
// Cleaned: chatSetQuietMode
// Address: 0x08109B40


void chatSetQuietMode(int *param_1,int param_2)

{
  char *pcVar1;
  
  if ((*param_1 != 0) && (param_1[0xe6] != param_2)) {
    if (param_2 == 0) {
      pcVar1 = "MODE %s -q";
    }
    else {
      pcVar1 = "MODE %s +q";
    }
    ciSocketSendf(param_1 + 7,pcVar1,param_1 + 0x59,*param_1);
    param_1[0xe6] = param_2;
    if (param_2 == 0) {
      ciClearAllUsers(param_1);
      ciEnumJoinedChannels(param_1,ciSetQuietModeEnumJoinedChannels,0);
    }
  }
  return;
}

