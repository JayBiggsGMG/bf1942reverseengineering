// Function: FUN_00554cb0
// Address: 00554cb0


bool __fastcall FUN_00554cb0(undefined4 *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_44;
  undefined4 local_40;
  undefined **local_3c [2];
  int *piStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_40 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_44 = 0;
  local_30 = 0;
  local_2c = 0x40a00000;
  local_28 = 0;
  if (param_2 != (int *)0x0) {
    iVar2 = (**(code **)(*param_2 + 8))(DAT_008dcbe0);
    if (iVar2 != 0) {
      param_2 = (int *)FUN_00508de0();
    }
  }
  FUN_005093c0(0x2000200);
  uStack_20 = param_1[1];
  uStack_1c = param_1[2];
  uStack_24 = *param_1;
  local_3c[0] = &PTR_LAB_008fa3c0;
  piStack_34 = param_2;
  cVar1 = (**(code **)(*DAT_0097d764 + 0x48))
                    (&local_40,&local_c,&local_18,&local_44,&uStack_24,&local_30,local_3c);
  return cVar1 == '\0';
}


