/*
 * Program: BF1942_r.exe
 * Function: FUN_0075d330
 * Entry: 0075d330
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0075d330(float param_1,float param_2,int *param_3,float param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  piVar1 = (int *)(**(code **)(*DAT_00c5444c + 8))(0x6c5fc3fd);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x24))
              (_DAT_00d07688 * param_1,_DAT_00d07688 * param_2,param_3,param_4 / DAT_00bfe840);
    uVar2 = (**(code **)(*param_3 + 0x18))();
    uVar3 = (**(code **)(*param_3 + 0x14))(uVar2);
    uVar4 = FUN_00921ea8(uVar3);
    uVar5 = FUN_00921ea8(uVar4);
    FUN_0075ce98(uVar5,uVar4,uVar3,uVar2);
  }
  return;
}


