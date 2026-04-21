// Function: FUN_00557490
// Address: 00557490


undefined4 __thiscall
FUN_00557490(int param_1,float param_2,int *param_3,uint *param_4,uint *param_5,uint *param_6)

{
  uint uVar1;
  uint uVar2;
  
  if (*(uint *)(param_1 + 0x24) < 4) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0x2c);
  if (*(float *)(uVar2 * 0x90 + 4 + *(int *)(param_1 + 0x58)) <= param_2) {
    *param_4 = uVar2;
    *param_5 = uVar2;
    uVar2 = 1;
    if (1 < *(uint *)(param_1 + 0x24)) {
      do {
        uVar1 = *(int *)(param_1 + 0x2c) + uVar2 & 0xf;
        *param_5 = uVar1;
        if (param_2 <= *(float *)(uVar1 * 0x90 + 4 + *(int *)(param_1 + 0x58))) {
          if (uVar1 == *(uint *)(param_1 + 0x28)) {
            return 0;
          }
          uVar2 = *param_4;
          if (uVar2 == *(uint *)(param_1 + 0x2c)) {
            return 0;
          }
          if (-1 < (int)(uVar2 - 1)) {
            *param_3 = uVar2 - 1;
            *param_6 = *param_5 + 1 & 0xf;
            return 1;
          }
          *param_3 = 0xf;
          *param_6 = *param_5 + 1 & 0xf;
          return 1;
        }
        *param_4 = uVar1;
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 0x24));
    }
  }
  return 0;
}


