// Function: FUN_007db870
// Address: 007db870


bool __thiscall FUN_007db870(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar2 = FUN_007ec100(param_2,param_3);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x10,"Radius",0);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 8,"Thickness",0);
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0xc,"outline thickness",0);
        if (cVar2 != '\0') {
          cVar2 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x14,"Deviation",0);
          if (cVar2 != '\0') {
            iVar1 = *param_3;
            uVar3 = FUN_007ddf80();
            cVar2 = (**(code **)(iVar1 + 0x6c))(param_2,param_1 + 0x18,"color",uVar3);
            if (cVar2 == '\0') {
              return false;
            }
            iVar1 = *param_3;
            uVar3 = FUN_007ddf80();
            cVar2 = (**(code **)(iVar1 + 0x6c))(param_2,param_1 + 0x1c,"outline",uVar3);
            return cVar2 != '\0';
          }
        }
      }
    }
  }
  return false;
}


