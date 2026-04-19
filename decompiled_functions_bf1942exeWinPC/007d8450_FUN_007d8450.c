// Function: FUN_007d8450
// Address: 007d8450


bool __thiscall FUN_007d8450(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 8,&DAT_0093da74,0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x50))(param_2,param_1 + 0x1c,&DAT_0093cdcc);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0xc,"Scroll speed");
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x10,"Scroll speed multiplier",0)
          ;
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x14,"Restart toggle",0);
            return cVar1 != '\0';
          }
        }
      }
    }
  }
  return false;
}


