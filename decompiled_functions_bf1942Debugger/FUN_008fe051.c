/*
 * Program: BF1942_r.exe
 * Function: FUN_008fe051
 * Entry: 008fe051
 * Naming: address-based
 */


bool FUN_008fe051(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  undefined4 uVar2;
  
  cVar1 = FUN_008ffbe4(param_1,param_2);
  if (cVar1 != '\0') {
    uVar2 = 0;
    cVar1 = (**(code **)(*param_2 + 0x84))(param_1,in_ECX + 0x20,"Cursor node",0);
    if ((((cVar1 != '\0') &&
         (cVar1 = (**(code **)(*param_2 + 0x6c))(uVar2,in_ECX + 0x1c,&DAT_00b796e0,0), cVar1 != '\0'
         )) && (cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x10,"Minimum value"), cVar1 != '\0'
               )) &&
       (cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x14,"Maximum value"), cVar1 != '\0')) {
      cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x18,"Number visible");
      return cVar1 != '\0';
    }
  }
  return false;
}


