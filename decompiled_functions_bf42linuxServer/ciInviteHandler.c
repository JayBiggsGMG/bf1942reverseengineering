// Original: ciInviteHandler
// Cleaned: ciInviteHandler
// Address: 0x081073B0


void ciInviteHandler(int param_1,int param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(int *)(param_2 + 0x24) == 2) {
    local_10 = *(undefined4 *)(param_2 + 8);
    local_14 = *(undefined4 *)(*(int *)(param_2 + 0x20) + 4);
    if (*(int *)(param_1 + 0x378) != 0) {
      ciAddCallback_(param_1,3,*(int *)(param_1 + 0x378),&local_14,*(undefined4 *)(param_1 + 0x37c),
                     0,0,8);
    }
  }
  return;
}

