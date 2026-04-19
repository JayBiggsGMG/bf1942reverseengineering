// Function: FUN_007e62b0
// Address: 007e62b0


void __thiscall
FUN_007e62b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == iVar1) {
    if ((iVar2 == 0) ||
       ((*(int **)(param_1 + 0x40) != (int *)0x0 && (iVar2 == **(int **)(param_1 + 0x40)))))
    goto LAB_007e632a;
    piVar3 = (int *)FUN_0045baf0(8);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      *piVar3 = iVar2;
      piVar3[1] = 0;
    }
    piVar3[1] = *(int *)(param_1 + 0x40);
  }
  else {
    if ((iVar1 == 0) ||
       ((*(int **)(param_1 + 0x40) != (int *)0x0 && (iVar1 == **(int **)(param_1 + 0x40)))))
    goto LAB_007e632a;
    piVar3 = (int *)FUN_0045baf0(8);
    if (piVar3 == (int *)0x0) {
      uRam00000004 = *(undefined4 *)(param_1 + 0x40);
      piVar3 = (int *)0x0;
    }
    else {
      *piVar3 = iVar1;
      piVar3[1] = 0;
      piVar3[1] = *(int *)(param_1 + 0x40);
    }
  }
  *(int **)(param_1 + 0x40) = piVar3;
LAB_007e632a:
  FUN_007e5ce0(param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}


