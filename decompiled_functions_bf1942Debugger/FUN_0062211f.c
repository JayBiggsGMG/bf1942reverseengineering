/*
 * Program: BF1942_r.exe
 * Function: FUN_0062211f
 * Entry: 0062211f
 * Naming: address-based
 */


undefined4
FUN_0062211f(undefined4 param_1,uint *param_2,int param_3,uint *param_4,undefined4 param_5,
            char param_6)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar7 = (int)param_2;
  if ((param_2 == (uint *)0x0) ||
     (uVar4 = *(uint *)((int)param_2 + 0x20), uVar3 = FUN_00603850(), uVar3 < uVar4)) {
LAB_00622251:
    uVar6 = 0;
  }
  else {
    *(undefined2 *)(param_3 + 0x400) = 0;
    if (param_4 == (uint *)0x0) {
      if (param_6 == '\0') {
        for (iVar7 = *(int *)((int)param_2 + 0x10); iVar7 != *(int *)((int)param_2 + 0x14);
            iVar7 = iVar7 + 0x10) {
          cVar2 = (**(code **)(*(int *)**(undefined4 **)(iVar7 + 4) + 0x18))
                            (param_1,param_3,0xffffffff,3,1);
          if (cVar2 == '\0') goto LAB_00622251;
        }
      }
      else {
        for (iVar7 = *(int *)((int)param_2 + 0x10); iVar7 != *(int *)((int)param_2 + 0x14);
            iVar7 = iVar7 + 0x10) {
          iVar5 = *(int *)**(undefined4 **)(iVar7 + 4);
          uVar6 = (**(code **)(iVar5 + 0x10))(param_5,0);
          cVar2 = (**(code **)(iVar5 + 0x18))(param_1,param_3,uVar6);
          if (cVar2 == '\0') goto LAB_00622251;
        }
      }
    }
    else if (param_6 == '\0') {
      for (iVar7 = *(int *)((int)param_2 + 0x10); iVar7 != *(int *)((int)param_2 + 0x14);
          iVar7 = iVar7 + 0x10) {
        cVar2 = (**(code **)(*(int *)**(undefined4 **)(iVar7 + 4) + 0x18))
                          (param_1,param_3,*param_4,3,1);
        if (cVar2 == '\0') goto LAB_00622251;
        param_4 = param_4 + 1;
      }
    }
    else {
      iVar5 = *(int *)((int)param_2 + 0x10);
      if (iVar5 != *(int *)((int)param_2 + 0x14)) {
        param_2 = param_4;
        do {
          iVar1 = *(int *)**(undefined4 **)(iVar5 + 4);
          uVar4 = (**(code **)(iVar1 + 0x10))(param_5,0);
          cVar2 = (**(code **)(iVar1 + 0x18))(param_1,param_3,uVar4 & *param_2);
          if (cVar2 == '\0') goto LAB_00622251;
          param_2 = param_2 + 1;
          iVar5 = iVar5 + 0x10;
        } while (iVar5 != *(int *)(iVar7 + 0x14));
      }
    }
    uVar6 = 1;
  }
  return uVar6;
}


