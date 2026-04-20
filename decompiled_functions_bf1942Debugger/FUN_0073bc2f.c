/*
 * Program: BF1942_r.exe
 * Function: FUN_0073bc2f
 * Entry: 0073bc2f
 * Naming: address-based
 */


bool FUN_0073bc2f(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  undefined8 uVar3;
  int *local_8;
  
  local_8 = in_ECX;
  (**(code **)(*(int *)*in_ECX + 0x18))((int *)*in_ECX,&local_8);
  iVar2 = *local_8;
  uVar3 = FUN_0073b9cb(param_1);
  uVar1 = (**(code **)(*(int *)((ulonglong)uVar3 >> 0x20) + 0x1c8))(param_2 >> 3 & 1,3,(int)uVar3);
  iVar2 = (**(code **)(iVar2 + 0x28))(local_8,0,1,uVar1);
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return -1 < iVar2;
}


