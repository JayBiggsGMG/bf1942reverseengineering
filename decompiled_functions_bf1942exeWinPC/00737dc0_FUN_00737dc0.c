// Function: FUN_00737dc0
// Address: 00737dc0


void __thiscall FUN_00737dc0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [8];
  
  puVar1 = (undefined4 *)FUN_0045baf0(0x1d8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)(param_1 + 8);
    for (iVar4 = 0x75; puVar1 = puVar1 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar1 = *param_3;
      param_3 = param_3 + 1;
    }
  }
  uVar2 = FUN_00727470();
  local_10 = param_2;
  local_c = uVar2;
  piVar3 = (int *)FUN_00547180(local_8,&local_10);
  if ((char)piVar3[1] == '\0') {
    **(undefined4 **)(*piVar3 + 0x10) = *(undefined4 *)(param_1 + 8);
    FUN_0045bb60(uVar2);
  }
  return;
}


