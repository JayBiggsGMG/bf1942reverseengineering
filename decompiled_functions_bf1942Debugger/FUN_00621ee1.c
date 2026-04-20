/*
 * Program: BF1942_r.exe
 * Function: FUN_00621ee1
 * Entry: 00621ee1
 * Naming: address-based
 */


undefined4
FUN_00621ee1(undefined4 param_1,uint *param_2,uint *param_3,undefined4 param_4,char param_5)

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
LAB_00622001:
    uVar6 = 0;
  }
  else {
    if (param_3 == (uint *)0x0) {
      if (param_5 == '\0') {
        for (iVar7 = *(int *)((int)param_2 + 0x10); iVar7 != *(int *)((int)param_2 + 0x14);
            iVar7 = iVar7 + 0x10) {
          cVar2 = (**(code **)(*(int *)**(undefined4 **)(iVar7 + 4) + 0x18))
                            (param_1,0,0xffffffff,3,1);
          if (cVar2 == '\0') goto LAB_00622001;
        }
      }
      else {
        for (iVar7 = *(int *)((int)param_2 + 0x10); iVar7 != *(int *)((int)param_2 + 0x14);
            iVar7 = iVar7 + 0x10) {
          iVar5 = *(int *)**(undefined4 **)(iVar7 + 4);
          uVar6 = (**(code **)(iVar5 + 0x10))(param_4,0);
          cVar2 = (**(code **)(iVar5 + 0x18))(param_1,0,uVar6);
          if (cVar2 == '\0') goto LAB_00622001;
        }
      }
    }
    else if (param_5 == '\0') {
      for (iVar7 = *(int *)((int)param_2 + 0x10); iVar7 != *(int *)((int)param_2 + 0x14);
          iVar7 = iVar7 + 0x10) {
        cVar2 = (**(code **)(*(int *)**(undefined4 **)(iVar7 + 4) + 0x18))
                          (param_1,0,*param_3,param_4,1);
        if (cVar2 == '\0') goto LAB_00622001;
        param_3 = param_3 + 1;
      }
    }
    else {
      iVar5 = *(int *)((int)param_2 + 0x10);
      if (iVar5 != *(int *)((int)param_2 + 0x14)) {
        param_2 = param_3;
        do {
          iVar1 = *(int *)**(undefined4 **)(iVar5 + 4);
          uVar4 = (**(code **)(iVar1 + 0x10))(param_4,0);
          cVar2 = (**(code **)(iVar1 + 0x18))(param_1,0,uVar4 & *param_2);
          if (cVar2 == '\0') goto LAB_00622001;
          param_2 = param_2 + 1;
          iVar5 = iVar5 + 0x10;
        } while (iVar5 != *(int *)(iVar7 + 0x14));
      }
    }
    uVar6 = 1;
  }
  return uVar6;
}


