// Original: ServerListFree
// Cleaned: ServerListFree
// Address: 0x08117020


void ServerListFree(void *param_1)

{
  ArrayFree(*(undefined4 *)((int)param_1 + 4));
  TableFree(*(undefined4 *)((int)param_1 + 0x94));
  free(*(void **)((int)param_1 + 8));
  free(param_1);
  SocketShutDown();
  return;
}

