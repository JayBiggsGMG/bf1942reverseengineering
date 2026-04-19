// Function: FUN_007dd9f0
// Address: 007dd9f0


bool __thiscall FUN_007dd9f0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar2 = FUN_007ec100(param_2,param_3);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*param_3 + 0x4c))(param_2,param_1 + 0x14,"Picture");
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x18,&DAT_00914730,0);
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x1c,"Maximum value",0);
        if (cVar2 != '\0') {
          cVar2 = (**(code **)(*param_3 + 0x38))(param_1 + 0x20,"Horizontal align");
          if (cVar2 != '\0') {
            cVar2 = (**(code **)(*param_3 + 0x38))(param_1 + 0x21,"Fill order");
            if (cVar2 != '\0') {
              iVar1 = *param_3;
              uVar3 = FUN_007ddf80();
              cVar2 = (**(code **)(iVar1 + 0x6c))(param_2,param_1 + 0xc,"Color",uVar3);
              if (cVar2 == '\0') {
                return false;
              }
              iVar1 = *param_3;
              uVar3 = FUN_007ddf80();
              cVar2 = (**(code **)(iVar1 + 0x6c))(param_2,param_1 + 0x10,"Fill color",uVar3);
              return cVar2 != '\0';
            }
          }
        }
      }
    }
  }
  return false;
}


