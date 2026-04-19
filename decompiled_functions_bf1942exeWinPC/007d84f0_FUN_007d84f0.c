// Function: FUN_007d84f0
// Address: 007d84f0


bool __thiscall FUN_007d84f0(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  int unaff_retaddr;
  
  piVar1 = param_3;
  cVar2 = FUN_007ec100(param_2,param_3);
  if (cVar2 != '\0') {
    param_3 = (int *)DAT_0095ac54;
    cVar2 = (**(code **)(*piVar1 + 0x3c))(&param_3,"Version <do not edit>");
    if ((cVar2 != '\0') && (unaff_retaddr == DAT_0095ac54)) {
      cVar2 = (**(code **)(*piVar1 + 0x6c))(param_2,param_1 + 8,&DAT_0093da74,0);
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(*piVar1 + 0x7c))(param_2,param_1 + 0x20,"Style",0);
        if (cVar2 != '\0') {
          cVar2 = (**(code **)(*piVar1 + 0x34))(param_1 + 0xc,"Scroll speed");
          if (cVar2 != '\0') {
            cVar2 = (**(code **)(*piVar1 + 0x6c))
                              (param_2,param_1 + 0x10,"Scroll speed multiplier",0);
            if (cVar2 != '\0') {
              cVar2 = (**(code **)(*piVar1 + 0x6c))(param_2,param_1 + 0x14,"Restart toggle",0);
              return cVar2 != '\0';
            }
          }
        }
      }
    }
  }
  return false;
}


