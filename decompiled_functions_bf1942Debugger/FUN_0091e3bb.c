/*
 * Program: BF1942_r.exe
 * Function: FUN_0091e3bb
 * Entry: 0091e3bb
 * Naming: address-based
 */


void FUN_0091e3bb(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  iVar1 = *(int *)(in_ECX[0xb] + param_1 * 4);
  if ((iVar1 != 0) &&
     (local_8 = in_ECX, piVar4 = (int *)FUN_0091e310(param_1), piVar4 != (int *)0x0)) {
    if ((char)in_ECX[0x30] == '\0') {
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      cVar3 = (**(code **)(*in_ECX + 0x34))(param_1,&local_14);
      if (cVar3 != '\0') {
        (**(code **)(*piVar4 + 0x24))(&local_14);
      }
    }
    else if (DAT_00c6aeac != (int *)0x0) {
      iVar2 = *piVar4;
      uVar5 = (**(code **)(*DAT_00c6aeac + 0x2c))(&local_14);
      (**(code **)(iVar2 + 0x24))(uVar5);
      in_ECX = local_8;
    }
    if (*(char *)(iVar1 + 0x38) == '\0') {
      iVar2 = *piVar4;
      uVar5 = (**(code **)(*DAT_00c6aeac + 0x30))(&local_14);
      (**(code **)(iVar2 + 0x2c))(uVar5);
    }
    else {
      (**(code **)(*piVar4 + 0x2c))(in_ECX + 0x2c);
    }
    (**(code **)*piVar4)(param_2);
    (**(code **)(*piVar4 + 0x1c))(*(undefined4 *)(iVar1 + 0x14));
    iVar2 = *piVar4;
    uVar5 = FUN_00920796(1);
    (**(code **)(iVar2 + 8))(uVar5);
    (**(code **)(*piVar4 + 4))(*(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x20));
    (**(code **)(*piVar4 + 0x30))(*(undefined4 *)(iVar1 + 0x24));
    (**(code **)(*piVar4 + 0x40))(*(undefined4 *)(iVar1 + 0x3c));
    (**(code **)(*piVar4 + 0x18))(*(undefined4 *)(iVar1 + 0x10));
  }
  return;
}


