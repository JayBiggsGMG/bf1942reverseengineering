/*
 * Program: BF1942_r.exe
 * Function: FUN_008f3cfc
 * Entry: 008f3cfc
 * Naming: address-based
 */


bool FUN_008f3cfc(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  int in_ECX;
  
  piVar3 = param_2;
  iVar2 = param_1;
  cVar4 = FUN_008ffbe4(param_1,param_2);
  if ((((cVar4 != '\0') &&
       (cVar4 = (**(code **)(*piVar3 + 0x50))(iVar2,in_ECX + 0x14,&DAT_00bb5c3c), cVar4 != '\0')) &&
      (cVar4 = (**(code **)(*piVar3 + 0x6c))(iVar2,in_ECX + 0xc,"String",0), cVar4 != '\0')) &&
     ((cVar4 = (**(code **)(*piVar3 + 0x3c))(in_ECX + 0x18,"Max characters(-1 = no limit)"),
      cVar4 != '\0' &&
      (cVar4 = (**(code **)(*piVar3 + 0x68))(iVar2,in_ECX + 0x10,"Select action",0), cVar4 != '\0'))
     )) {
    param_2 = (int *)*piVar3;
    uVar5 = FUN_008f3ad2();
    piVar1 = (int *)(in_ECX + 8);
    cVar4 = (**(code **)((int)param_2 + 0x6c))(param_1,piVar1,"Editbox data",uVar5);
    if (cVar4 != '\0') {
      if (*piVar1 != 0) {
        *(int *)(*piVar1 + 0x14) = in_ECX;
        param_1 = in_ECX;
        FUN_008f3c32(*(undefined4 *)(*piVar1 + 0xc),&param_1);
      }
      cVar4 = (**(code **)(*piVar3 + 0x38))(in_ECX + 0x28,"Focus");
      return cVar4 != '\0';
    }
  }
  return false;
}


