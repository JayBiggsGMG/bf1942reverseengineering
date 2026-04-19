// Function: FUN_007e60f0
// Address: 007e60f0


bool __thiscall FUN_007e60f0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar2 = FUN_007ed120(param_2,param_3);
  if (cVar2 == '\0') {
    return false;
  }
  if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 4)) {
    return true;
  }
  iVar1 = *param_3;
  uVar3 = FUN_007ec670();
  cVar2 = (**(code **)(iVar1 + 0x78))(param_2,param_1 + 0xc,"In node",uVar3);
  return cVar2 != '\0';
}


