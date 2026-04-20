// Original: ServerListSort
// Cleaned: ServerListSort
// Address: 0x08118A20


void ServerListSort(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x80) = param_3;
  *(undefined4 *)(param_1 + 0x84) = param_2;
  g_sortserverlist = param_1;
  ArraySort();
  return;
}

