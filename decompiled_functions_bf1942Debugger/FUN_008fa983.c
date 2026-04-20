/*
 * Program: BF1942_r.exe
 * Function: FUN_008fa983
 * Entry: 008fa983
 * Naming: address-based
 */


bool FUN_008fa983(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  
  cVar2 = FUN_009009eb(param_1,param_2);
  if (cVar2 != '\0') {
    iVar1 = *param_2;
    uVar3 = FUN_008fa779();
    cVar2 = (**(code **)(iVar1 + 0x78))(param_1,in_ECX + 4,&DAT_00bbad0c,uVar3);
    if ((((cVar2 != '\0') &&
         (cVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0xc,"In time"), cVar2 != '\0')) &&
        (cVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x10,"Out time"), cVar2 != '\0')) &&
       ((cVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x14,"In wait time"), cVar2 != '\0' &&
        (cVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x18,"Out wait time"), cVar2 != '\0')))) {
      cVar2 = (**(code **)(*param_2 + 0x38))(in_ECX + 0x1c,"Paint outnode over innode");
      return cVar2 != '\0';
    }
  }
  return false;
}


