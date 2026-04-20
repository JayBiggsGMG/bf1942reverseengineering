// Original: ciKillHandler
// Cleaned: ciKillHandler
// Address: 0x081071A0


void ciKillHandler(undefined4 param_1,int param_2)

{
  undefined4 in_ECX;
  
  if (*(int *)(param_2 + 0x24) == 2) {
    ciUserEnumChannels(param_1,**(undefined4 **)(param_2 + 0x20),ciKillEnumChannelsCallback,
                       (*(undefined4 **)(param_2 + 0x20))[1],in_ECX,in_ECX);
  }
  return;
}

