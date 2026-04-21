// Original: ServerGetPlayerFloatValue
// Cleaned: ServerGetPlayerFloatValue
// Address: 0x08116DD0


void ServerGetPlayerFloatValue
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  char local_3c [44];
  
  sprintf(local_3c,"%s_%d",param_3,param_2);
  ServerGetFloatValue(param_1,local_3c,param_4,param_5);
  return;
}

