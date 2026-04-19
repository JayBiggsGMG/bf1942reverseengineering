// Function: FUN_007d5240
// Address: 007d5240


uint __thiscall FUN_007d5240(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  undefined3 uVar2;
  undefined3 extraout_var;
  
  uVar1 = FUN_007ec100(param_2,param_3);
  if ((char)uVar1 != '\0') {
    uVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0xc,"String",0);
    if ((char)uVar1 != '\0') {
      uVar1 = (**(code **)(*param_3 + 0x7c))(param_2,param_1 + 8,"Style",0);
      if ((char)uVar1 != '\0') {
        uVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x10,&DAT_0093cf60,0);
        if ((char)uVar1 != '\0') {
          uVar2 = (undefined3)(uVar1 >> 8);
          if (*(char *)(param_1 + 0x70) == '\0') {
            FUN_00666680();
            *(undefined1 *)(param_1 + 0x70) = 1;
            uVar2 = extraout_var;
          }
          return CONCAT31(uVar2,1);
        }
      }
    }
  }
  return uVar1 & 0xffffff00;
}


