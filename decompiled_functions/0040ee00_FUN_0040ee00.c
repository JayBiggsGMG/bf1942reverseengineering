// Function: FUN_0040ee00
// Address: 0040ee00


void __thiscall FUN_0040ee00(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_retaddr;
  
  (**(code **)(*param_1 + 0x8c))(param_2);
  if ((int *)param_1[0x18] == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)param_1[0x18];
  }
  iVar1 = *(int *)(iVar3 + 4);
  piVar2 = (int *)FUN_0045baf0(0xc);
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar3;
    piVar2[1] = iVar1;
    piVar2[2] = unaff_retaddr;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00468bd0(1);
}


