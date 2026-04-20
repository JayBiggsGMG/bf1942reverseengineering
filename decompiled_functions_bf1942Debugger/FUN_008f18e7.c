/*
 * Program: BF1942_r.exe
 * Function: FUN_008f18e7
 * Entry: 008f18e7
 * Naming: address-based
 */


bool FUN_008f18e7(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  
  cVar2 = FUN_008ffbe4(param_1,param_2);
  if ((((cVar2 != '\0') &&
       (cVar2 = (**(code **)(*param_2 + 0x4c))(param_1,in_ECX + 0x14,"Picture"), cVar2 != '\0')) &&
      (cVar2 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x18,&DAT_00b796e0,0), cVar2 != '\0')
      ) && ((cVar2 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x1c,"Maximum value",0),
            cVar2 != '\0' &&
            (cVar2 = (**(code **)(*param_2 + 0x38))(in_ECX + 0x20,"Horizontal align"), cVar2 != '\0'
            )))) {
    iVar4 = in_ECX + 0x21;
    cVar2 = (**(code **)(*param_2 + 0x38))(iVar4,"Fill order");
    if (cVar2 != '\0') {
      iVar1 = *param_2;
      uVar3 = FUN_008f1e42();
      cVar2 = (**(code **)(iVar1 + 0x6c))(param_1,in_ECX + 0xc,"Color",uVar3);
      if (cVar2 != '\0') {
        iVar1 = *param_2;
        uVar3 = FUN_008f1e42();
        cVar2 = (**(code **)(iVar1 + 0x6c))(iVar4,in_ECX + 0x10,"Fill color",uVar3);
        return cVar2 != '\0';
      }
    }
  }
  return false;
}


