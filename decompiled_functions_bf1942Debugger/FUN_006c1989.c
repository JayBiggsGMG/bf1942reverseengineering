/*
 * Program: BF1942_r.exe
 * Function: FUN_006c1989
 * Entry: 006c1989
 * Naming: address-based
 */


int * FUN_006c1989(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_18 [20];
  
  iVar2 = thunk_FUN_00494e6c(0x34);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_007330a0();
  }
  FUN_006a55d5();
  if ((*(int *)(param_1 + 0x14) == 0) ||
     (iVar2 = (**(code **)(*piVar3 + 0x24))(param_1,local_18,0), iVar2 != 0)) {
    cVar1 = '\0';
  }
  else {
    cVar1 = FUN_007330de(local_18,param_2);
  }
  if (cVar1 == '\0') {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x40))(1);
    }
    piVar3 = (int *)0x0;
  }
  return piVar3;
}


