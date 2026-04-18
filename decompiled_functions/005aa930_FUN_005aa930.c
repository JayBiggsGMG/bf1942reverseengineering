// Function: FUN_005aa930
// Address: 005aa930


void __thiscall FUN_005aa930(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (((param_2 < *(uint *)(param_1 + 0x24cc)) &&
      (iVar5 = FUN_005a8b90(param_1,param_2), iVar5 != 0)) &&
     (puVar1 = (undefined4 *)(iVar5 + 0x38), *(int *)(iVar5 + 0x38) == 0)) {
    iVar6 = FUN_0045baf0(0x58);
    if (iVar6 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_00609020(200);
    }
    *puVar1 = uVar7;
    local_10 = 0;
    local_c = 200;
    local_8 = 600;
    local_4 = 400;
    (**(code **)(*(int *)*puVar1 + 4))(&local_10);
    uVar2 = FUN_00804af0();
    uVar3 = FUN_00804af0();
    uVar4 = FUN_00804af0();
    uVar7 = CONCAT13(0xff,CONCAT21(CONCAT11(uVar2,uVar3),uVar4));
    (**(code **)(*(int *)*puVar1 + 0xc))(uVar7,uVar7,uVar7);
    (**(code **)(*(int *)*puVar1 + 0x14))(0,0x41a00000);
    *(undefined4 *)(iVar5 + 0x3c) = local_10;
    (**(code **)(*(int *)*puVar1 + 0x2c))(1);
    (*(code *)**(undefined4 **)*puVar1)(0x3f800000);
    FUN_005aa3f0(puVar1);
  }
  return;
}


