/*
 * Program: BF1942_r.exe
 * Function: FUN_006879ea
 * Entry: 006879ea
 * Naming: address-based
 */


bool FUN_006879ea(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 uVar5;
  
  iVar2 = (**(code **)(*DAT_00c285d8 + 0x2c))(param_1);
  bVar4 = false;
  if (iVar2 != 0) {
    FUN_00604db6();
    cVar1 = FUN_00605358(param_2,0,2,0);
    bVar4 = cVar1 != '\0';
    if (bVar4) {
      uVar5 = 0;
      uVar3 = FUN_006050aa(iVar2,0);
      FUN_00687816(uVar3,iVar2,uVar5);
    }
    FUN_00604dbc();
  }
  return bVar4;
}


