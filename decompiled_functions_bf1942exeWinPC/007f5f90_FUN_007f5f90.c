// Function: FUN_007f5f90
// Address: 007f5f90


undefined4 __thiscall FUN_007f5f90(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined4 in_EAX;
  uint uVar2;
  
  bVar1 = *(byte *)(param_1 + 4);
  uVar2 = CONCAT31((int3)((uint)in_EAX >> 8),bVar1);
  if ((bVar1 != 0) && (uVar2 = (uint)bVar1, *(uint *)(param_3 + 4) != uVar2)) {
    return 0;
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}


