// Original: send_heartbeat
// Cleaned: send::heartbeat
// Address: 0x08116610


void send_heartbeat(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint local_11c [67];
  
  iVar1 = sprintf((char *)local_11c,"\\heartbeat\\%d\\gamename\\%s",*(undefined4 *)(param_1 + 0xe4),
                  param_1 + 8);
  puVar3 = local_11c;
  if (param_2 != 0) {
    do {
      puVar4 = puVar3;
      puVar3 = puVar4 + 1;
      uVar5 = *puVar4 + 0xfefefeff & (*puVar4 ^ 0xffffffff);
      uVar6 = uVar5 & 0x80808080;
    } while (uVar6 == 0);
    if ((uVar5 & 0x8080) == 0) {
      uVar6 = uVar6 >> 0x10;
      puVar3 = (uint *)((int)puVar4 + 6);
    }
    sprintf((char *)((int)puVar3 + (-3 - (uint)CARRY1((byte)uVar6,(byte)uVar6))),
            "\\statechanged\\%d",param_2,iVar1);
  }
  puVar3 = local_11c;
  do {
    puVar4 = puVar3;
    puVar3 = puVar4 + 1;
    uVar5 = *puVar4 + 0xfefefeff & (*puVar4 ^ 0xffffffff);
    uVar6 = uVar5 & 0x80808080;
  } while (uVar6 == 0);
  if ((uVar5 & 0x8080) == 0) {
    uVar6 = uVar6 >> 0x10;
    puVar3 = (uint *)((int)puVar4 + 6);
  }
  sendto(*(int *)(param_1 + 4),local_11c,
         (size_t)((int)puVar3 + ((-3 - (uint)CARRY1((byte)uVar6,(byte)uVar6)) - (int)local_11c)),0,
         (sockaddr *)(param_1 + 0xec),0x10);
  uVar2 = current_time();
  *(undefined4 *)(param_1 + 0xd8) = uVar2;
  return;
}

