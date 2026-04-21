// Original: DoSyncLoop
// Cleaned: DoSyncLoop
// Address: 0x081174E0


void DoSyncLoop(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  while (iVar1 != 0) {
    ServerListThink(param_1);
    msleep(10);
    iVar1 = *param_1;
  }
  return;
}

