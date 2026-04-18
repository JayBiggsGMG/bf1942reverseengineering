// Function: FUN_005f6e00
// Address: 005f6e00


void __thiscall FUN_005f6e00(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int local_8;
  
  uVar2 = *param_2;
  local_8 = 0x10;
  uVar4 = *param_3;
  puVar3 = param_1;
  do {
    puVar3 = puVar3 + 1;
    uVar1 = uVar2 ^ *puVar3;
    uVar2 = (param_1[(uVar1 >> 0x18) + 0x13] + param_1[(uVar1 >> 0x10 & 0xff) + 0x113] ^
            param_1[(uVar1 >> 8 & 0xff) + 0x213]) + param_1[(uVar1 & 0xff) + 0x313] ^ uVar4;
    local_8 = local_8 + -1;
    uVar4 = uVar1;
  } while (local_8 != 0);
  uVar4 = param_1[0x11];
  *param_2 = param_1[0x12] ^ uVar1;
  *param_3 = uVar4 ^ uVar2;
  return;
}


