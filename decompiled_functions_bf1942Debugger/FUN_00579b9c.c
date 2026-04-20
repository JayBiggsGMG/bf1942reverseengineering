/*
 * Program: BF1942_r.exe
 * Function: FUN_00579b9c
 * Entry: 00579b9c
 * Naming: address-based
 */


void FUN_00579b9c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [8];
  int local_10;
  int *local_c;
  int *local_8;
  
  iVar5 = in_ECX + 0x7c;
  local_10 = iVar5;
  FUN_0057907a(0);
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x34))(param_1,param_2,iVar5);
  (**(code **)(**(int **)(in_ECX + 8) + 0x34))(param_1,param_2,iVar5);
  FUN_005790aa(*(undefined4 *)(in_ECX + 0x80),*(undefined4 *)(in_ECX + 0x84),param_5);
  thunk_FUN_0042dbc5(0,0);
  uVar3 = FUN_00574c73();
  FUN_005778e0(uVar3);
  iVar5 = *(int *)(in_ECX + 0x80);
  do {
    if (iVar5 == *(int *)(in_ECX + 0x84)) {
LAB_00579cf0:
      FUN_0057907a(0);
      return;
    }
    local_8 = *(int **)(iVar5 + 4);
    if (((param_4 == (undefined4 *)0x0) || (cVar2 = (**(code **)*param_4)(local_8), cVar2 != '\0'))
       && (piVar4 = (int *)FUN_0057b8a4(), piVar4 != (int *)0x0)) {
      if ((char)param_5 == '\0') {
        FUN_004e1030(&local_8);
      }
      else {
        local_c = (int *)(**(code **)(*piVar4 + 8))(0xb54616fc);
        if (local_c != (int *)0x0) {
          local_44 = *param_1;
          local_38 = 0;
          local_34 = 0;
          local_30 = 0;
          local_2c = 0;
          local_28 = 0;
          local_24 = 0;
          local_40 = param_1[1];
          local_3c = param_1[2];
          iVar1 = *local_c;
          uVar3 = (**(code **)(*local_8 + 0x3c))
                            (&local_44,param_2,&local_38,&local_2c,local_20,local_1c,local_18,0);
          cVar2 = (**(code **)(iVar1 + 0xc))(0,uVar3);
          if (cVar2 != '\0') {
            FUN_004e1030(&local_8);
            goto LAB_00579cf0;
          }
        }
      }
    }
    iVar5 = iVar5 + 8;
  } while( true );
}


