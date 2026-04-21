// Function: FUN_0074c490
// Address: 0074c490


void __thiscall FUN_0074c490(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_c [4];
  undefined4 *local_8;
  
  FUN_00747050(param_4);
  uVar1 = param_3;
  iVar5 = param_2;
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(param_1 + 0xc) - iVar4) / 0xc;
  }
  if (param_3 != 0) {
    if (iVar4 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 8) - iVar4) / 0xc;
    }
    if (0x15555555U - iVar3 < param_3) {
      FUN_004f1930();
    }
    else {
      if (iVar4 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(param_1 + 8) - iVar4) / 0xc;
      }
      if (uVar6 < iVar3 + param_3) {
        if (0x15555555 - (uVar6 >> 1) < uVar6) {
          uVar6 = 0;
        }
        else {
          uVar6 = uVar6 + (uVar6 >> 1);
        }
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (*(int *)(param_1 + 8) - iVar4) / 0xc;
        }
        if (uVar6 < iVar4 + param_3) {
          iVar4 = FUN_0054edd0();
          uVar6 = iVar4 + uVar1;
        }
        param_4 = FUN_0045baf0(uVar6 * 0xc);
        FUN_00748b30(*(undefined4 *)(param_1 + 4),param_2,param_2);
        FUN_00749b40(local_c,param_1,param_2);
        FUN_00748b30(param_2,*(undefined4 *)(param_1 + 8),param_2);
        iVar4 = *(int *)(param_1 + 4);
        if (iVar4 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = (*(int *)(param_1 + 8) - iVar4) / 0xc;
        }
        if (iVar4 != 0) {
          FUN_00748ae0(param_1,param_2);
          FUN_0045bb60(*(undefined4 *)(param_1 + 4));
        }
        *(uint *)(param_1 + 0xc) = uVar6 * 0xc + param_4;
        *(uint *)(param_1 + 8) = param_4 + (uVar1 + iVar5) * 0xc;
        *(int *)(param_1 + 4) = param_4;
      }
      else {
        param_4 = *(int *)(param_1 + 8);
        if ((uint)((param_4 - param_2) / 0xc) < param_3) {
          iVar4 = param_3 * 0xc;
          FUN_0074bd40(param_2,param_4,param_2 + iVar4);
          FUN_0074c380(*(int *)(param_1 + 8),uVar1 - (*(int *)(param_1 + 8) - iVar5) / 0xc,local_c);
          iVar4 = *(int *)(param_1 + 8) + iVar4;
          *(int *)(param_1 + 8) = iVar4;
          iVar4 = iVar4 + uVar1 * -0xc;
        }
        else {
          iVar4 = param_3 * 0xc;
          iVar3 = param_4 + param_3 * -0xc;
          uVar2 = FUN_0074bd40(iVar3,param_4,param_4);
          *(undefined4 *)(param_1 + 8) = uVar2;
          FUN_00749b10(iVar5,iVar3,param_4);
          iVar4 = iVar4 + iVar5;
        }
        FUN_00749aa0(iVar5,iVar4);
      }
    }
  }
  if (local_8 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *local_8;
  }
  FUN_0078ffe0(&param_2,uVar2,local_8);
  FUN_0045bb60(local_8);
  return;
}


