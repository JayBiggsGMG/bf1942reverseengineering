// Original: ciRplUserIPHandler
// Cleaned: ciRplUserIPHandler
// Address: 0x081086C0


void ciRplUserIPHandler(int param_1,int param_2)

{
  char *pcVar1;
  in_addr_t iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char local_8c [128];
  
  if (*(int *)(param_2 + 0x24) == 1) {
    pcVar1 = strchr((char *)**(undefined4 **)(param_2 + 0x20),0x40);
    if ((pcVar1 != (char *)0x0) && (*(int *)(param_1 + 0x10) != 0)) {
      uVar4 = *(undefined4 *)(param_1 + 0x18);
      pcVar3 = local_8c;
      iVar2 = inet_addr(pcVar1 + 1);
      (**(code **)(param_1 + 0x10))(param_1,iVar2,pcVar3,uVar4);
      strcpy((char *)(param_1 + 0x264),local_8c);
    }
    ciSendNickAndUser(param_1);
  }
  return;
}

