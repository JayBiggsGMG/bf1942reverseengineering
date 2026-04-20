// Original: ServerListFindServer
// Cleaned: ServerListFindServer
// Address: 0x081177D0


void ServerListFindServer(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = ArrayLength(*(undefined4 *)(param_1 + 4));
  ServerListFindServerMax(param_1,param_2,param_3,uVar1);
  return;
}

