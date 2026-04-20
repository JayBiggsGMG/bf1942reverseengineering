// Original: ciThink
// Cleaned: ciThink
// Address: 0x08109430


void ciThink(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_14;
  
  if (*(int *)(param_1 + 0x20) == 1) {
    uVar1 = ciSocketThink(param_1 + 0x1c);
    if (*(int *)(param_1 + 0x20) == 2) {
      ciHandleDisconnect(param_1,"Disconnected",uVar1,uVar1);
    }
    else {
      while( true ) {
        puVar2 = (undefined4 *)ciSocketRecv(param_1 + 0x1c);
        if (puVar2 == (undefined4 *)0x0) break;
        puVar3 = puVar2;
        if (*(int *)(param_1 + 0x36c) != 0) {
          local_14 = *puVar2;
          puVar3 = (undefined4 *)
                   ciAddCallback_(param_1,0,*(int *)(param_1 + 0x36c),&local_14,
                                  *(undefined4 *)(param_1 + 0x37c),0,0,4);
        }
        ciProcessServerMessage(param_1,puVar2,puVar3,puVar3);
      }
    }
  }
  ciFilterThink(param_1);
  ciCallCallbacks(param_1,param_2);
  return;
}

