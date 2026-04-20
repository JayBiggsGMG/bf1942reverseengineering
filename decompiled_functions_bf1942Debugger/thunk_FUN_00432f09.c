/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00432f09
 * Entry: 0040a916
 * Naming: address-based
 */


void thunk_FUN_00432f09(void)

{
  int iVar1;
  int *piVar2;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  
  iVar1 = thunk_FUN_0043303b();
  if (((iVar1 != 0) &&
      (piVar2 = (int *)(**(code **)(*DAT_00c06104 + 0x24))(0xff), piVar2 != (int *)0x0)) &&
     (iVar1 = (**(code **)(*piVar2 + 0x38))(), iVar1 != 0)) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0x38))();
    iVar1 = (**(code **)(*(int *)piVar2[0x13] + 0xc))();
    if (iVar1 != 0x9493) {
      uVar3 = 0xffffffff;
      (**(code **)(*piVar2 + 0x78))(0xffffffff);
      piVar2 = (int *)thunk_FUN_00432fbb(uVar3);
    }
    if ((piVar2 != (int *)0x0) &&
       (iVar1 = (**(code **)(*(int *)piVar2[0x13] + 0xc))(), iVar1 == 0x9493)) {
      FUN_00571669(in_ECX,in_EDX,unaff_retaddr);
    }
  }
  return;
}


