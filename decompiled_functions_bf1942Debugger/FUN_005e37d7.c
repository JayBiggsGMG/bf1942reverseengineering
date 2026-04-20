/*
 * Program: BF1942_r.exe
 * Function: FUN_005e37d7
 * Entry: 005e37d7
 * Naming: address-based
 */


void FUN_005e37d7(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int *in_ECX;
  uint uVar6;
  undefined4 uVar7;
  
  if (DAT_00c3b170 == '\0') {
    iVar1 = in_ECX[0x13];
    (**(code **)(*in_ECX + 0x78))();
    piVar4 = (int *)thunk_FUN_0042029c();
    while (piVar4 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar4 + 0xa4))();
      uVar6 = (uint)cVar3;
      if ((-1 < (int)uVar6) && (uVar5 = FUN_005de171(), uVar6 < uVar5)) {
        iVar2 = *(int *)(*(int *)(iVar1 + 0x1f0) + uVar6 * 4);
        uVar6 = *(uint *)(iVar2 + 100);
        uVar5 = *(uint *)(iVar2 + 0x68);
        if (((uVar6 & 1) == 0) || (cVar3 = thunk_FUN_0042211b(8), cVar3 == '\0')) {
          if (((uVar5 & 1) == 0) || (cVar3 = thunk_FUN_0042211b(8), cVar3 == '\0')) {
            if (((uVar6 & 2) != 0) && (cVar3 = thunk_FUN_0042211b(9), cVar3 != '\0'))
            goto LAB_005e38d9;
            if (((uVar5 & 2) == 0) || (cVar3 = thunk_FUN_0042211b(9), cVar3 == '\0')) {
              if (((uVar6 & 2) != 0) && (cVar3 = thunk_FUN_0042211b(9), cVar3 != '\0'))
              goto LAB_005e38d9;
              if (((uVar5 & 2) == 0) || (cVar3 = thunk_FUN_0042211b(9), cVar3 == '\0')) {
                if (((uVar6 & 4) != 0) && (cVar3 = thunk_FUN_0042211b(10), cVar3 != '\0'))
                goto LAB_005e38d9;
                if (((uVar5 & 4) == 0) || (cVar3 = thunk_FUN_0042211b(10), cVar3 == '\0'))
                goto LAB_005e3903;
              }
            }
          }
          uVar7 = 1;
        }
        else {
LAB_005e38d9:
          uVar7 = 0;
        }
        (**(code **)(*piVar4 + 0x98))(uVar7,param_1);
      }
LAB_005e3903:
      piVar4 = (int *)thunk_FUN_0042029c();
    }
  }
  return;
}


