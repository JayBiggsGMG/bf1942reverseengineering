// Function: FUN_007dd680
// Address: 007dd680


bool __thiscall FUN_007dd680(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar2 = FUN_007ec100(param_2,param_3);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*param_3 + 0x3c))(param_1 + 0xc,"Position");
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_3 + 0x38))(param_1 + 0x10,"Draw debug pic");
      if (cVar2 != '\0') {
        iVar1 = *param_3;
        uVar3 = FUN_007dd630();
        cVar2 = (**(code **)(iVar1 + 0x6c))(param_2,param_1 + 8,"BfOccupiedVehicleData",uVar3);
        return cVar2 != '\0';
      }
    }
  }
  return false;
}


