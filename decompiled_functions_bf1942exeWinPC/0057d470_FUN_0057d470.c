// Function: FUN_0057d470
// Address: 0057d470


void __fastcall FUN_0057d470(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [64];
  
  iVar1 = param_1[0x13];
  if (*(char *)(iVar1 + 0x254) != '\0') {
    if ((float)param_1[0x47] <= *(float *)(iVar1 + 0x20c)) {
      if ((float)param_1[0x47] < *(float *)(iVar1 + 0x200)) {
        param_1[0x47] = *(int *)(iVar1 + 0x200);
      }
    }
    else {
      param_1[0x47] = *(int *)(iVar1 + 0x20c);
    }
    if ((float)param_1[0x48] <= *(float *)(iVar1 + 0x210)) {
      if ((float)param_1[0x48] < *(float *)(iVar1 + 0x204)) {
        param_1[0x48] = *(int *)(iVar1 + 0x204);
      }
    }
    else {
      param_1[0x48] = *(int *)(iVar1 + 0x210);
    }
    if ((float)param_1[0x49] <= *(float *)(iVar1 + 0x214)) {
      if ((float)param_1[0x49] < *(float *)(iVar1 + 0x208)) {
        param_1[0x49] = *(int *)(iVar1 + 0x208);
      }
    }
    else {
      param_1[0x49] = *(int *)(iVar1 + 0x214);
    }
  }
  *(undefined1 *)(param_1 + 0x56) = 0;
  local_c0 = 0x3f800000;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0x3f800000;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0x3f800000;
  local_94 = 0;
  local_84 = 0x3f800000;
  local_90 = *(undefined4 *)(iVar1 + 0x218);
  local_8c = *(undefined4 *)(iVar1 + 0x21c);
  local_88 = *(undefined4 *)(iVar1 + 0x220);
  local_80 = 0x3f800000;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0x3f800000;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0x3f800000;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0x3f800000;
  FUN_0040f660();
  FUN_0040d2e0(&local_c0,&local_80);
  uVar2 = FUN_00563cb0();
  FUN_0040d2e0(local_40,uVar2);
  (**(code **)(*param_1 + 0x74))(&local_c0);
  return;
}


