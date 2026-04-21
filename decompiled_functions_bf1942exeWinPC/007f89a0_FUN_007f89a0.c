// Function: FUN_007f89a0
// Address: 007f89a0


bool __thiscall FUN_007f89a0(uint param_1,int *param_2,int *param_3)

{
  char cVar1;
  undefined4 unaff_EBP;
  undefined4 uStack_4;
  
  uStack_4 = param_1 & 0xffffff;
  if (param_3 != (int *)0x0) {
    uStack_4 = CONCAT13(1,(int3)param_1);
  }
  cVar1 = (**(code **)(*param_2 + 0x38))((int)&uStack_4 + 3,&DAT_009474f8);
  if (cVar1 != '\0') {
    if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
      return true;
    }
    cVar1 = (**(code **)(*param_3 + 0x38))(param_1,param_2);
    if (cVar1 != '\0') {
      cVar1 = FUN_007f89a0(param_2,param_3[3]);
      if (cVar1 != '\0') {
        cVar1 = FUN_007f8680(param_2,param_3[2]);
        if (cVar1 != '\0') {
          cVar1 = FUN_007f8a40(param_2,param_3[1]);
          return cVar1 != '\0';
        }
      }
    }
  }
  return false;
}


