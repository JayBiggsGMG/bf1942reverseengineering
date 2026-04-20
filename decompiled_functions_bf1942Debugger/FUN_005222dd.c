/*
 * Program: BF1942_r.exe
 * Function: FUN_005222dd
 * Entry: 005222dd
 * Naming: address-based
 */


void FUN_005222dd(int *param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if ((param_3 & 4) != 0) {
    cVar1 = thunk_FUN_0042211b(0x17);
    if (((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 != 0)) &&
       (iVar2 = param_1[0x26], iVar4 = (**(code **)(*param_1 + 0x38))(), iVar4 == iVar2)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(7,param_1);
    }
    iVar2 = param_1[0x26];
    iVar4 = (**(code **)(*param_1 + 0x38))();
    if (iVar2 != iVar4) {
      return;
    }
    cVar1 = thunk_FUN_0042211b(0xe);
    if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(10,param_1);
    }
    cVar1 = thunk_FUN_0042211b(0xf);
    if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0xb,param_1);
    }
    cVar1 = thunk_FUN_0042211b(0x10);
    if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0xc,param_1);
    }
    cVar1 = thunk_FUN_0042211b(0x11);
    if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0xd,param_1);
    }
    cVar1 = thunk_FUN_0042211b(0x12);
    if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0xe,param_1);
    }
    cVar1 = thunk_FUN_0042211b(0x13);
    if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0xf,param_1);
    }
    cVar1 = thunk_FUN_0042211b(0x14);
    if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0x10,param_1);
    }
    cVar1 = thunk_FUN_0042211b(0x15);
    if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0x11,param_1);
    }
    cVar1 = thunk_FUN_0042211b(0x16);
    if (cVar1 == '\0') {
      return;
    }
    iVar2 = (**(code **)(*param_1 + 0x38))();
    if (iVar2 == 0) {
      return;
    }
    piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
    (**(code **)(*piVar3 + 0x98))(0x12,param_1);
    return;
  }
  local_8 = in_ECX;
  cVar1 = thunk_FUN_0042211b(8);
  if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 != 0)) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
    (**(code **)(*piVar3 + 0x98))(6,param_1);
  }
  cVar1 = thunk_FUN_0042211b(0x18);
  if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 != 0)) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
    (**(code **)(*piVar3 + 0x98))(9,param_1);
  }
  cVar1 = thunk_FUN_0042211b(0x17);
  if (cVar1 != '\0') {
    piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
    (**(code **)(*piVar3 + 0x98))(7,param_1);
  }
  iVar2 = param_1[0x26];
  iVar4 = (**(code **)(*param_1 + 0x38))();
  if (iVar2 == iVar4) {
    cVar1 = thunk_FUN_0042211b(0xe);
    if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(10,param_1);
    }
    cVar1 = thunk_FUN_0042211b(0xf);
    if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0xb,param_1);
    }
    cVar1 = thunk_FUN_0042211b(0x10);
    if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0xc,param_1);
    }
    cVar1 = thunk_FUN_0042211b(0x11);
    if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0xd,param_1);
    }
    cVar1 = thunk_FUN_0042211b(0x12);
    if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0xe,param_1);
    }
    cVar1 = thunk_FUN_0042211b(0x13);
    if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0xf,param_1);
    }
    cVar1 = thunk_FUN_0042211b(0x14);
    if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0x10,param_1);
    }
    cVar1 = thunk_FUN_0042211b(0x15);
    if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0x11,param_1);
    }
    cVar1 = thunk_FUN_0042211b(0x16);
    if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0x12,param_1);
    }
  }
  if (*(char *)(in_ECX + 0x266) == '\0') {
    return;
  }
  cVar1 = thunk_FUN_0042211b(0x1a);
  if (cVar1 == '\0') goto LAB_005225b8;
  piVar3 = (int *)(**(code **)(*param_1 + 0x34))();
  if (((*(char *)(local_8 + 0x267) == '\0') || (iVar2 = (**(code **)(*piVar3 + 0x14))(), iVar2 != 3)
      ) || (cVar1 = (**(code **)(*piVar3 + 0x18))(), cVar1 != '\0')) {
    iVar2 = *param_1;
  }
  else {
    iVar2 = thunk_FUN_0042029c();
    if (iVar2 == 0) goto LAB_005225b8;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    cVar1 = thunk_FUN_0046e1a8(&local_14);
    iVar2 = *param_1;
    if (cVar1 == '\0') {
      piVar3 = (int *)(**(code **)(iVar2 + 0x34))();
      (**(code **)(*piVar3 + 0x10))(3,0,1);
      goto LAB_005225b8;
    }
  }
  (**(code **)(iVar2 + 0x34))();
  FUN_0050cb2d();
LAB_005225b8:
  cVar1 = thunk_FUN_0042211b(0x1e);
  if (cVar1 != '\0') {
    piVar3 = (int *)(**(code **)(*param_1 + 0x34))();
    if ((*(char *)(local_8 + 0x267) == '\0') ||
       (iVar2 = (**(code **)(*piVar3 + 0x14))(), iVar2 != 3)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x34))();
      (**(code **)(*piVar3 + 0x10))(3,0,0);
    }
    else {
      piVar5 = (int *)(**(code **)(*param_1 + 0x34))();
      iVar2 = *piVar5;
      cVar1 = (**(code **)(*piVar3 + 0x18))();
      (**(code **)(iVar2 + 0x10))(3,0,'\x01' - (cVar1 != '\0'));
    }
  }
  cVar1 = thunk_FUN_0042211b(0x1f);
  if (cVar1 != '\0') {
    piVar3 = (int *)(**(code **)(*param_1 + 0x34))();
    (**(code **)(*piVar3 + 0x10))(0xc,0,0);
  }
  cVar1 = thunk_FUN_0042211b(0x20);
  if (cVar1 != '\0') {
    piVar3 = (int *)(**(code **)(*param_1 + 0x34))();
    (**(code **)(*piVar3 + 0x10))(0xd,0,0);
  }
  cVar1 = thunk_FUN_0042211b(0x21);
  if (cVar1 != '\0') {
    piVar3 = (int *)(**(code **)(*param_1 + 0x34))();
    (**(code **)(*piVar3 + 0x10))(0xe,0,0);
  }
  return;
}


