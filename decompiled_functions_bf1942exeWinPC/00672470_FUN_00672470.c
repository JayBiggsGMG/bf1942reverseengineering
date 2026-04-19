// Function: FUN_00672470
// Address: 00672470


undefined4 __fastcall FUN_00672470(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *unaff_EBP;
  int iVar5;
  undefined1 local_8 [8];
  
  (**(code **)(*(int *)*param_1 + 0x18))((int *)*param_1,local_8);
  param_1[0x17] = 0x1f;
  iVar5 = 0;
  puVar4 = &DAT_00959ca0;
  do {
    iVar3 = *unaff_EBP;
    uVar2 = (**(code **)(*(int *)param_1[1] + 0x1c8))(0,3,*puVar4);
    iVar3 = (**(code **)(iVar3 + 0x28))(unaff_EBP,0,1,uVar2);
    if (iVar3 == 0) {
      iVar3 = param_1[0x14];
      if ((iVar3 == 0) || ((uint)(param_1[0x16] - iVar3 >> 2) <= (uint)(param_1[0x15] - iVar3 >> 2))
         ) {
        FUN_0056dcd0(param_1[0x15],1,puVar4);
      }
      else {
        puVar1 = (undefined4 *)param_1[0x15];
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *puVar4;
        }
        param_1[0x15] = puVar1 + 1;
      }
    }
    iVar5 = iVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar5 < (int)param_1[0x17]);
  FUN_00671ae0();
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
  }
  return 1;
}


