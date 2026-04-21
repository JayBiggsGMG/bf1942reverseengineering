// Function: FUN_007ddfd0
// Address: 007ddfd0


bool __thiscall FUN_007ddfd0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = *param_3;
  uVar3 = FUN_007ddf80();
  cVar2 = (**(code **)(iVar1 + 0x6c))(param_2,param_1 + 0x10,"color",uVar3);
  if (cVar2 != '\0') {
    iVar1 = *param_3;
    uVar3 = FUN_007ddf80();
    cVar2 = (**(code **)(iVar1 + 0x6c))(param_2,param_1 + 0x14,"background color",uVar3);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 8,&DAT_00914730,0);
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0xc,"Maximum value",0);
        if (cVar2 != '\0') {
          cVar2 = (**(code **)(*param_3 + 0x38))(param_1 + 0x18,"Horizontal align");
          return cVar2 != '\0';
        }
      }
    }
  }
  return false;
}


