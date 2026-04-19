// Function: FUN_00672350
// Address: 00672350


int * __thiscall
FUN_00672350(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  uVar2 = param_2;
  cVar4 = FUN_006702a0(param_2,param_2);
  if (cVar4 != '\0') {
    iVar5 = FUN_0045baf0(0x9c);
    uVar3 = param_5;
    if (iVar5 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_00693a20(param_1,uVar2,param_3,param_4,param_5,param_6);
    }
    iVar5 = 0;
    param_2 = piVar6;
    while ((iVar7 = FUN_0045baf0(0xb0), iVar7 != 0 &&
           (iVar7 = FUN_00679870(param_1,piVar6,iVar5), iVar7 != 0))) {
      (**(code **)(*piVar6 + 0x30))(iVar5,iVar7);
      iVar5 = iVar5 + 1;
      if (5 < iVar5) {
        if ((uVar3 & 0x18) != 0) {
          FUN_006706a0(piVar6);
        }
        iVar5 = *(int *)(param_1 + 0x24);
        if ((iVar5 == 0) ||
           ((uint)(*(int *)(param_1 + 0x2c) - iVar5 >> 2) <=
            (uint)(*(int *)(param_1 + 0x28) - iVar5 >> 2))) {
          FUN_0056dcd0(*(undefined4 *)(param_1 + 0x28),1,&param_2);
        }
        else {
          puVar1 = *(undefined4 **)(param_1 + 0x28);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = piVar6;
          }
          *(undefined4 **)(param_1 + 0x28) = puVar1 + 1;
        }
        iVar5 = (**(code **)(piVar6[4] + 0x10))();
        DAT_00a5afa4 = DAT_00a5afa4 + 1;
        DAT_00a5afa0 = DAT_00a5afa0 + iVar5;
        return piVar6;
      }
    }
    if (piVar6 != (int *)0x0) {
      FUN_006938d0();
      FUN_0045bb60(piVar6);
    }
  }
  return (int *)0x0;
}


