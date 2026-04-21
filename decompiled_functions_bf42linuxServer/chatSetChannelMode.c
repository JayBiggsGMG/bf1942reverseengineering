// Original: chatSetChannelMode
// Cleaned: chatSetChannelMode
// Address: 0x08109F00


void chatSetChannelMode(int *param_1,undefined4 param_2,int *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined2 local_50;
  undefined1 local_4e;
  
  if (*param_1 != 0) {
    local_4e = 0;
    if (*param_3 == 0) {
      local_5c = 0x7058692d;
    }
    else {
      local_5c = 0x7058692b;
    }
    if (param_3[1] == 0) {
      local_5c._0_3_ = CONCAT12(0x2d,(undefined2)local_5c);
    }
    else {
      local_5c._0_3_ = CONCAT12(0x2b,(undefined2)local_5c);
    }
    if (param_3[2] == 0) {
      local_58 = 0x6d58732d;
    }
    else {
      local_58 = 0x6d58732b;
    }
    if (param_3[3] == 0) {
      local_58._0_3_ = CONCAT12(0x2d,(undefined2)local_58);
    }
    else {
      local_58._0_3_ = CONCAT12(0x2b,(undefined2)local_58);
    }
    if (param_3[4] == 0) {
      local_54 = 0x74586e2d;
    }
    else {
      local_54 = 0x74586e2b;
    }
    if (param_3[5] == 0) {
      local_54._0_3_ = CONCAT12(0x2d,(undefined2)local_54);
    }
    else {
      local_54._0_3_ = CONCAT12(0x2b,(undefined2)local_54);
    }
    if (param_3[6] < 1) {
      local_50 = 0x6c2d;
    }
    else {
      local_50 = 0x6c2b;
      puVar2 = &local_5c;
      do {
        puVar1 = puVar2;
        puVar2 = puVar1 + 1;
        uVar3 = *puVar1 + 0xfefefeff & (*puVar1 ^ 0xffffffff);
        uVar4 = uVar3 & 0x80808080;
      } while (uVar4 == 0);
      if ((uVar3 & 0x8080) == 0) {
        uVar4 = uVar4 >> 0x10;
        puVar2 = (uint *)((int)puVar1 + 6);
      }
      sprintf((char *)((int)puVar2 + (-3 - (uint)CARRY1((byte)uVar4,(byte)uVar4)))," %d",param_3[6],
              param_3[2]);
    }
    ciSocketSendf(param_1 + 7,"MODE %s %s",param_2,&local_5c);
  }
  return;
}

