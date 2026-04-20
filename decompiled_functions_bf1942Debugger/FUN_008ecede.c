/*
 * Program: BF1942_r.exe
 * Function: FUN_008ecede
 * Entry: 008ecede
 * Naming: address-based
 */


uint FUN_008ecede(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar2 = FUN_009009eb(param_1,param_2);
  if ((char)uVar2 != '\0') {
    iVar1 = *param_2;
    uVar3 = FUN_008ece60();
    uVar2 = (**(code **)(iVar1 + 0x6c))(param_1,(int *)(in_ECX + 0x2c),"Locale",uVar3);
    if ((((char)uVar2 == '\0') ||
        (uVar2 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x24,"Valid",0),
        (char)uVar2 == '\0')) ||
       (uVar2 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x28,"String Id",0),
       (char)uVar2 == '\0')) {
      uVar2 = uVar2 & 0xffffff00;
    }
    else {
      iVar1 = *(int *)(in_ECX + 0x2c);
      if ((iVar1 != 0) && (*(char *)(in_ECX + 0x30) != '\0')) {
        *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
        *(undefined1 *)(in_ECX + 0x30) = 0;
      }
      uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return uVar2;
}


