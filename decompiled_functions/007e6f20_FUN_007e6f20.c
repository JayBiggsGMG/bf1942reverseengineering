// Function: FUN_007e6f20
// Address: 007e6f20


bool __thiscall FUN_007e6f20(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar2 = FUN_007f8570(param_2,param_3);
  if (cVar2 == '\0') {
    return false;
  }
  iVar1 = *param_3;
  uVar3 = FUN_007e6db0();
  cVar2 = (**(code **)(iVar1 + 0x78))(param_2,param_1 + 4,"Stack path node",uVar3);
  if (cVar2 != '\0') {
    iVar1 = *param_3;
    uVar3 = FUN_007ec670();
    cVar2 = (**(code **)(iVar1 + 0x78))(param_2,param_1 + 8,"Destination node",uVar3);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_3 + 0x34))(param_1 + 0xc,"In time");
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(*param_3 + 0x34))(param_1 + 0x10,"Out time");
        if (cVar2 != '\0') {
          cVar2 = (**(code **)(*param_3 + 0x34))(param_1 + 0x14,"In wait time");
          if (cVar2 != '\0') {
            cVar2 = (**(code **)(*param_3 + 0x34))(param_1 + 0x18,"Out wait time");
            if (cVar2 != '\0') {
              cVar2 = (**(code **)(*param_3 + 0x38))(param_1 + 0x1c,"Paint outnode over innode");
              return cVar2 != '\0';
            }
          }
        }
      }
    }
  }
  return false;
}


