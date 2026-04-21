// Function: FUN_0059a490
// Address: 0059a490


int FUN_0059a490(int param_1,int param_2)

{
  undefined4 in_EAX;
  uint3 uVar2;
  int iVar1;
  int iVar3;
  
  uVar2 = (uint3)((uint)in_EAX >> 8);
  if (param_1 == 0) {
    return (uint)uVar2 << 8;
  }
  if (param_2 != 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    iVar3 = *(int *)(param_1 + 0x10);
    if (iVar3 != iVar1) {
      do {
        (**(code **)(*(int *)**(undefined4 **)(iVar3 + 4) + 0x14))(param_2);
        iVar1 = *(int *)(param_1 + 0x14);
        iVar3 = iVar3 + 0x10;
        param_2 = param_2 + 4;
      } while (iVar3 != iVar1);
    }
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return (uint)uVar2 << 8;
}


