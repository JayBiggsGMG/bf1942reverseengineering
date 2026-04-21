// Original: ServerGetPlayerStringValue
// Cleaned: ServerGetPlayerStringValue
// Address: 0x08116D50


void ServerGetPlayerStringValue
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char local_2c [36];
  
  sprintf(local_2c,"%s_%d",param_3,param_2);
  ServerGetStringValue(param_1,local_2c,param_4);
  return;
}

