/*
 * Program: BF1942_r.exe
 * Function: FUN_008efb08
 * Entry: 008efb08
 * Naming: address-based
 */


bool FUN_008efb08(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  
  cVar2 = FUN_008ffbe4(param_1,param_2);
  if ((((cVar2 != '\0') &&
       (cVar2 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x10,"Radius",0), cVar2 != '\0')) &&
      (cVar2 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 8,"Thickness",0), cVar2 != '\0')) &&
     ((uVar4 = param_1,
      cVar2 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0xc,"outline thickness",0),
      cVar2 != '\0' &&
      (cVar2 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x14,"Deviation",0), cVar2 != '\0')))
     ) {
    iVar1 = *param_2;
    uVar3 = FUN_008f1e42();
    cVar2 = (**(code **)(iVar1 + 0x6c))(uVar4,in_ECX + 0x18,"color",uVar3);
    if (cVar2 != '\0') {
      iVar1 = *param_2;
      uVar4 = FUN_008f1e42();
      cVar2 = (**(code **)(iVar1 + 0x6c))(param_1,in_ECX + 0x1c,"outline",uVar4);
      return cVar2 != '\0';
    }
  }
  return false;
}


