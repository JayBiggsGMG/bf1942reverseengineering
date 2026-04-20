// Original: send_players
// Cleaned: send::players
// Address: 0x08116160


void send_players(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  char local_59c;
  undefined1 local_59b [1419];
  
  local_59c = DAT_08671f4c;
  pvVar1 = memset(local_59b,0,0x577);
  do {
    sprintf(&local_59c,"",pvVar1,pvVar1);
    uVar2 = (**(code **)(param_1 + 0xd4))(&local_59c,0x578,*(undefined4 *)(param_1 + 0x108));
    pvVar1 = (void *)CONCAT31((int3)((uint)uVar2 >> 8),local_59c);
    if (local_59c != '\0') {
      uVar2 = buffer_send(param_1,param_2,param_3,&local_59c);
      pvVar1 = (void *)CONCAT31((int3)((uint)uVar2 >> 8),local_59c);
    }
  } while ((char)pvVar1 != '\0');
  return;
}

