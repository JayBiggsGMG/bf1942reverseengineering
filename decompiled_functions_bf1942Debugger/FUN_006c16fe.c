/*
 * Program: BF1942_r.exe
 * Function: FUN_006c16fe
 * Entry: 006c16fe
 * Naming: address-based
 */


int * FUN_006c16fe(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  int *local_8;
  
  cVar2 = FUN_006c1494(param_1);
  if (cVar2 == '\0') {
    piVar3 = (int *)(**(code **)(*DAT_00c4ff20 + 0x28))(0xc4cd20fb,0xa4ee47fc,0);
    local_8 = piVar3;
    if (piVar3 == (int *)0x0) {
      (**(code **)(*in_ECX + 0x28))(0);
      piVar3 = (int *)0x0;
    }
    else {
      (**(code **)(*piVar3 + 0xc))(param_1);
      FUN_006c1401(param_1,&local_8);
      iVar1 = in_ECX[5];
      in_ECX[5] = iVar1 + 1;
      (**(code **)(*piVar3 + 0x18))(iVar1);
      local_c = (**(code **)(*piVar3 + 0x14))();
      local_8 = piVar3;
      FUN_004fb654(local_14,&local_c);
      (**(code **)(*in_ECX + 0x28))(piVar3);
    }
  }
  else {
    local_8 = (int *)0x0;
    FUN_006c1454(param_1,&local_8);
    (**(code **)(*in_ECX + 0x28))(local_8);
    piVar3 = local_8;
  }
  return piVar3;
}


