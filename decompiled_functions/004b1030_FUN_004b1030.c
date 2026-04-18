// Function: FUN_004b1030
// Address: 004b1030


undefined1 __thiscall
FUN_004b1030(int *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,int param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  iVar1 = param_2;
  if ((param_2 != 0) && (param_1[-0x3b] == 1)) {
    piVar2 = (int *)FUN_00484900();
    if (piVar2 != (int *)0x0) {
      param_2._0_1_ = 0;
      if (param_4 == -1) {
        param_4 = (**(code **)(*piVar2 + 0x78))();
        param_6 = (**(code **)(*piVar2 + 0x88))();
      }
      else if ((*(char *)(DAT_00971eac + 0x70c) != '\0') && (-1 < param_6)) {
        (**(code **)(*DAT_0097d76c + 0x18))(param_4);
        iVar3 = FUN_00406a20();
        if (iVar3 != 0) {
          FUN_00406800();
          iVar4 = FUN_00508de0();
          if (iVar4 != 0) {
            piVar2 = (int *)FUN_00406840();
            if (piVar2 != (int *)0x0) {
              iVar4 = (**(code **)(*piVar2 + 0x74))();
              if (iVar4 != 0) {
                (**(code **)(*param_1 + 0x2d4))(1,iVar3);
                FUN_00408ed0(param_6);
                param_2._0_1_ = 1;
              }
            }
          }
        }
      }
      fVar5 = (float10)FUN_004b0100(iVar1,param_3,param_5,0);
      FUN_004b0330(iVar1,(float)fVar5,param_4,param_5,param_6,param_7,param_8,param_9,param_10,0,
                   param_11,param_12);
      return (undefined1)param_2;
    }
  }
  return 0;
}


