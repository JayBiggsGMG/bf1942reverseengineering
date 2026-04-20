/*
 * Program: BF1942_r.exe
 * Function: FUN_008f9d48
 * Entry: 008f9d48
 * Naming: address-based
 */


bool FUN_008f9d48(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  bool bVar4;
  
  cVar2 = FUN_009009d6(param_1,param_2);
  bVar4 = false;
  if (cVar2 != '\0') {
    if (*(int *)(in_ECX + 0xc) == *(int *)(in_ECX + 4)) {
      bVar4 = true;
    }
    else {
      iVar1 = *param_2;
      uVar3 = FUN_00900121();
      cVar2 = (**(code **)(iVar1 + 0x78))(param_1,(int *)(in_ECX + 0xc),"In node",uVar3);
      bVar4 = cVar2 != '\0';
    }
  }
  return bVar4;
}


