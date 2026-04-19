// Function: FUN_004b7fc0
// Address: 004b7fc0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004b7fc0(int param_1,int *param_2,int param_3,byte param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((param_4 & 4) != 0) {
    if (((((*(uint *)(param_3 + 0xe0) & 0x800000) != 0) &&
         (_DAT_008c4220 < *(float *)(param_3 + 0x5c))) &&
        (iVar2 = (**(code **)(*param_2 + 0x38))(), iVar2 != 0)) &&
       (iVar2 = param_2[0x26], iVar4 = (**(code **)(*param_2 + 0x38))(), iVar4 == iVar2)) {
      piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(7,param_2);
    }
    iVar2 = param_2[0x26];
    iVar4 = (**(code **)(*param_2 + 0x38))();
    if (iVar2 != iVar4) {
      return;
    }
    if ((((*(uint *)(param_3 + 0xe0) & 0x4000) != 0) && (_DAT_008c4220 < *(float *)(param_3 + 0x38))
        ) && (iVar2 = (**(code **)(*param_2 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(10,param_2);
    }
    if ((((*(uint *)(param_3 + 0xe0) & 0x8000) != 0) && (_DAT_008c4220 < *(float *)(param_3 + 0x3c))
        ) && (iVar2 = (**(code **)(*param_2 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0xb,param_2);
    }
    if ((((*(uint *)(param_3 + 0xe0) & 0x10000) != 0) &&
        (_DAT_008c4220 < *(float *)(param_3 + 0x40))) &&
       (iVar2 = (**(code **)(*param_2 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0xc,param_2);
    }
    if ((((*(uint *)(param_3 + 0xe0) & 0x20000) != 0) &&
        (_DAT_008c4220 < *(float *)(param_3 + 0x44))) &&
       (iVar2 = (**(code **)(*param_2 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0xd,param_2);
    }
    if ((((*(uint *)(param_3 + 0xe0) & 0x40000) != 0) &&
        (_DAT_008c4220 < *(float *)(param_3 + 0x48))) &&
       (iVar2 = (**(code **)(*param_2 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0xe,param_2);
    }
    if ((((*(uint *)(param_3 + 0xe0) & 0x80000) != 0) &&
        (_DAT_008c4220 < *(float *)(param_3 + 0x4c))) &&
       (iVar2 = (**(code **)(*param_2 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0xf,param_2);
    }
    if ((((*(uint *)(param_3 + 0xe0) & 0x100000) != 0) &&
        (_DAT_008c4220 < *(float *)(param_3 + 0x50))) &&
       (iVar2 = (**(code **)(*param_2 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0x10,param_2);
    }
    if ((((*(uint *)(param_3 + 0xe0) & 0x200000) != 0) &&
        (_DAT_008c4220 < *(float *)(param_3 + 0x54))) &&
       (iVar2 = (**(code **)(*param_2 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0x11,param_2);
    }
    if ((*(uint *)(param_3 + 0xe0) & 0x400000) == 0) {
      return;
    }
    if (*(float *)(param_3 + 0x58) <= _DAT_008c4220) {
      return;
    }
    iVar2 = (**(code **)(*param_2 + 0x38))();
    if (iVar2 == 0) {
      return;
    }
    piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
    (**(code **)(*piVar3 + 0x98))(0x12,param_2);
    return;
  }
  if ((((*(uint *)(param_3 + 0xe0) & 0x100) != 0) && (_DAT_008c4220 < *(float *)(param_3 + 0x20)))
     && (iVar2 = (**(code **)(*param_2 + 0x38))(), iVar2 != 0)) {
    piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
    (**(code **)(*piVar3 + 0x98))(6,param_2);
  }
  if ((((*(uint *)(param_3 + 0xe0) & 0x1000000) != 0) &&
      (_DAT_008c4220 < *(float *)(param_3 + 0x60))) &&
     (iVar2 = (**(code **)(*param_2 + 0x38))(), iVar2 != 0)) {
    piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
    (**(code **)(*piVar3 + 0x98))(9,param_2);
  }
  if (((*(uint *)(param_3 + 0xe0) & 0x800000) != 0) && (_DAT_008c4220 < *(float *)(param_3 + 0x5c)))
  {
    piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
    (**(code **)(*piVar3 + 0x98))(7,param_2);
  }
  iVar2 = param_2[0x26];
  iVar4 = (**(code **)(*param_2 + 0x38))();
  if (iVar2 == iVar4) {
    if ((((*(uint *)(param_3 + 0xe0) & 0x4000) != 0) && (_DAT_008c4220 < *(float *)(param_3 + 0x38))
        ) && (iVar2 = (**(code **)(*param_2 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(10,param_2);
    }
    if ((((*(uint *)(param_3 + 0xe0) & 0x8000) != 0) && (_DAT_008c4220 < *(float *)(param_3 + 0x3c))
        ) && (iVar2 = (**(code **)(*param_2 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0xb,param_2);
    }
    if ((((*(uint *)(param_3 + 0xe0) & 0x10000) != 0) &&
        (_DAT_008c4220 < *(float *)(param_3 + 0x40))) &&
       (iVar2 = (**(code **)(*param_2 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0xc,param_2);
    }
    if ((((*(uint *)(param_3 + 0xe0) & 0x20000) != 0) &&
        (_DAT_008c4220 < *(float *)(param_3 + 0x44))) &&
       (iVar2 = (**(code **)(*param_2 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0xd,param_2);
    }
    if ((((*(uint *)(param_3 + 0xe0) & 0x40000) != 0) &&
        (_DAT_008c4220 < *(float *)(param_3 + 0x48))) &&
       (iVar2 = (**(code **)(*param_2 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0xe,param_2);
    }
    if ((((*(uint *)(param_3 + 0xe0) & 0x80000) != 0) &&
        (_DAT_008c4220 < *(float *)(param_3 + 0x4c))) &&
       (iVar2 = (**(code **)(*param_2 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0xf,param_2);
    }
    if ((((*(uint *)(param_3 + 0xe0) & 0x100000) != 0) &&
        (_DAT_008c4220 < *(float *)(param_3 + 0x50))) &&
       (iVar2 = (**(code **)(*param_2 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0x10,param_2);
    }
    if ((((*(uint *)(param_3 + 0xe0) & 0x200000) != 0) &&
        (_DAT_008c4220 < *(float *)(param_3 + 0x54))) &&
       (iVar2 = (**(code **)(*param_2 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0x11,param_2);
    }
    if ((((*(uint *)(param_3 + 0xe0) & 0x400000) != 0) &&
        (_DAT_008c4220 < *(float *)(param_3 + 0x58))) &&
       (iVar2 = (**(code **)(*param_2 + 0x38))(), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*param_2 + 0x38))();
      (**(code **)(*piVar3 + 0x98))(0x12,param_2);
    }
  }
  if (*(char *)(param_1 + 0x266) == '\0') {
    return;
  }
  if (((*(uint *)(param_3 + 0xe0) & 0x4000000) == 0) ||
     (*(float *)(param_3 + 0x68) <= _DAT_008c4220)) goto LAB_004b83b1;
  piVar3 = (int *)(**(code **)(*param_2 + 0x34))();
  if ((*(char *)(param_1 + 0x267) == '\0') || (iVar2 = (**(code **)(*piVar3 + 0x14))(), iVar2 != 3))
  {
LAB_004b83a3:
    (**(code **)(*param_2 + 0x34))();
  }
  else {
    cVar1 = (**(code **)(*piVar3 + 0x18))();
    if (cVar1 == '\0') {
      iVar2 = FUN_00406820();
      if (iVar2 == 0) goto LAB_004b83b1;
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      cVar1 = FUN_004404f0(&uStack_c);
      if (cVar1 != '\0') {
        piVar3 = (int *)(**(code **)(*param_2 + 0x34))();
        (**(code **)(*piVar3 + 0x10))(3,0,1);
        goto LAB_004b83b1;
      }
      goto LAB_004b83a3;
    }
    (**(code **)(*param_2 + 0x34))();
  }
  FUN_004a8190();
LAB_004b83b1:
  if (((*(uint *)(param_3 + 0xe0) & 0x40000000) != 0) &&
     (_DAT_008c4220 < *(float *)(param_3 + 0x78))) {
    piVar3 = (int *)(**(code **)(*param_2 + 0x34))();
    if ((*(char *)(param_1 + 0x267) == '\0') ||
       (iVar2 = (**(code **)(*piVar3 + 0x14))(), iVar2 != 3)) {
      piVar3 = (int *)(**(code **)(*param_2 + 0x34))();
      (**(code **)(*piVar3 + 0x10))(3,0,0);
    }
    else {
      piVar5 = (int *)(**(code **)(*param_2 + 0x34))();
      iVar2 = *piVar5;
      cVar1 = (**(code **)(*piVar3 + 0x18))();
      (**(code **)(iVar2 + 0x10))(3,0,'\x01' - (cVar1 != '\0'));
    }
  }
  if (((*(uint *)(param_3 + 0xe0) & 0x80000000) != 0) &&
     (_DAT_008c4220 < *(float *)(param_3 + 0x7c))) {
    piVar3 = (int *)(**(code **)(*param_2 + 0x34))();
    (**(code **)(*piVar3 + 0x10))(0xc,0,0);
  }
  if (((*(uint *)(param_3 + 0xe4) & 1) != 0) && (_DAT_008c4220 < *(float *)(param_3 + 0x80))) {
    piVar3 = (int *)(**(code **)(*param_2 + 0x34))();
    (**(code **)(*piVar3 + 0x10))(0xd,0,0);
  }
  if (((*(uint *)(param_3 + 0xe4) & 2) != 0) && (_DAT_008c4220 < *(float *)(param_3 + 0x84))) {
    piVar3 = (int *)(**(code **)(*param_2 + 0x34))();
    (**(code **)(*piVar3 + 0x10))(0xe,0,0);
    return;
  }
  return;
}


