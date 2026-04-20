// Original: send_echo
// Cleaned: send::echo
// Address: 0x08116200


void send_echo(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  size_t sVar1;
  undefined4 extraout_ECX;
  char local_58c [1412];
  
  sVar1 = strlen(param_4);
  if (sVar1 < 0x33) {
    sprintf(local_58c,"\\echoresponse\\%s",param_4,extraout_ECX);
    buffer_send(param_1,param_2,param_3,local_58c);
  }
  return;
}

