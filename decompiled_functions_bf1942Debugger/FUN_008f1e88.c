/*
 * Program: BF1942_r.exe
 * Function: FUN_008f1e88
 * Entry: 008f1e88
 * Naming: address-based
 */


bool FUN_008f1e88(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  
  iVar1 = *param_2;
  uVar3 = FUN_008f1e42();
  cVar2 = (**(code **)(iVar1 + 0x6c))(param_1,in_ECX + 0x10,"color",uVar3);
  if (cVar2 != '\0') {
    iVar1 = *param_2;
    uVar3 = FUN_008f1e42();
    cVar2 = (**(code **)(iVar1 + 0x6c))(param_1,in_ECX + 0x14,"background color",uVar3);
    if (((cVar2 != '\0') &&
        (cVar2 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 8,&DAT_00b796e0,0), cVar2 != '\0'))
       && (cVar2 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0xc,"Maximum value",0),
          cVar2 != '\0')) {
      cVar2 = (**(code **)(*param_2 + 0x38))(in_ECX + 0x18,"Horizontal align");
      return cVar2 != '\0';
    }
  }
  return false;
}


