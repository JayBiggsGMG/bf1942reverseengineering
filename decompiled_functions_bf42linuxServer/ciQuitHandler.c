// Original: ciQuitHandler
// Cleaned: ciQuitHandler
// Address: 0x081070C0


void __regparm1 ciQuitHandler(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (*(int *)(param_3 + 0x24) == 1) {
    ciUserEnumChannels(param_2,*(undefined4 *)(param_3 + 8),ciQuitEnumChannelsCallback,
                       **(undefined4 **)(param_3 + 0x20),param_1,param_1);
  }
  return;
}

