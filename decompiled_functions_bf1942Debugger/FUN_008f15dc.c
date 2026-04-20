/*
 * Program: BF1942_r.exe
 * Function: FUN_008f15dc
 * Entry: 008f15dc
 * Naming: address-based
 */


bool FUN_008f15dc(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  char *pcVar4;
  
  cVar2 = FUN_008ffbe4(param_1,param_2);
  if (cVar2 != '\0') {
    pcVar4 = "Position";
    cVar2 = (**(code **)(*param_2 + 0x3c))(in_ECX + 0xc,"Position");
    if ((cVar2 != '\0') &&
       (cVar2 = (**(code **)(*param_2 + 0x38))(in_ECX + 0x10,"Draw debug pic"), cVar2 != '\0')) {
      iVar1 = *param_2;
      uVar3 = FUN_008f159d();
      cVar2 = (**(code **)(iVar1 + 0x6c))(pcVar4,in_ECX + 8,"BfOccupiedVehicleData",uVar3);
      return cVar2 != '\0';
    }
  }
  return false;
}


