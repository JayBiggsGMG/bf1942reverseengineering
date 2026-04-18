// Function: FUN_007dff10
// Address: 007dff10


bool __thiscall FUN_007dff10(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x50))(param_2,param_1 + 0x14,&DAT_0093cdcc);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0xc,"String",0);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x3c))(param_1 + 0x18,"Max characters(-1 = no limit)");
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*param_3 + 0x68))(param_2,param_1 + 0x10,"Select action",0);
          if (cVar1 != '\0') {
            iVar3 = *param_3;
            uVar2 = FUN_007dfdc0();
            cVar1 = (**(code **)(iVar3 + 0x6c))(param_2,(int *)(param_1 + 8),"Editbox data",uVar2);
            if (cVar1 == '\0') {
              return false;
            }
            iVar3 = *(int *)(param_1 + 8);
            if (iVar3 != 0) {
              *(int *)(iVar3 + 0x14) = param_1;
              FUN_007dfec0(param_1);
            }
            cVar1 = (**(code **)(*param_3 + 0x38))(param_1 + 0x28,"Focus");
            return cVar1 != '\0';
          }
        }
      }
    }
  }
  return false;
}


