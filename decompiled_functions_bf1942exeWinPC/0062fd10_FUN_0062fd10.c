// Function: FUN_0062fd10
// Address: 0062fd10


uint __thiscall FUN_0062fd10(int param_1,int param_2,uint *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = 1;
  while( true ) {
    if (param_2 == uVar1 * uVar1) {
      *param_4 = 8;
      *param_3 = uVar1;
      *(int *)(param_1 + 0x24) = iVar2;
      iVar2 = (1 << ((byte)iVar2 & 0x1f)) + -1;
      *(int *)(param_1 + 0x28) = iVar2;
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
    if (param_2 == uVar1 * uVar1 * 2) break;
    iVar2 = iVar2 + 1;
    uVar1 = 1 << ((byte)iVar2 & 0x1f);
    if (0xfff < (int)uVar1) {
      return uVar1 & 0xffffff00;
    }
  }
  *param_4 = 0x10;
  *param_3 = uVar1;
  *(int *)(param_1 + 0x24) = iVar2;
  iVar2 = (1 << ((byte)iVar2 & 0x1f)) + -1;
  *(int *)(param_1 + 0x28) = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


