// Original: ServerListModeChange
// Cleaned: ServerListModeChange
// Address: 0x08117220


void ServerListModeChange(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  (*(code *)param_1[0x1e])(param_1,1,param_1[0x1f],0,0);
  return;
}

