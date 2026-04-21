// Function: FUN_005cdf90
// Address: 005cdf90


void __thiscall FUN_005cdf90(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  int *piStack_34;
  int *local_2c;
  int *local_20;
  
  FUN_005ad350(param_4);
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar3) / 0x50;
  }
  if (param_3 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x50;
    }
    if (0x3333333U - iVar2 < param_3) {
      FUN_004f1930();
    }
    else {
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x50;
      }
      if (uVar5 < iVar2 + param_3) {
        if (0x3333333 - (uVar5 >> 1) < uVar5) {
          uVar5 = 0;
        }
        else {
          uVar5 = uVar5 + (uVar5 >> 1);
        }
        if (iVar3 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x50;
        }
        if (uVar5 < iVar2 + param_3) {
          if (iVar3 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0x50;
          }
          uVar5 = iVar3 + param_3;
        }
        iVar2 = FUN_0045baf0(uVar5 * 0x50);
        iVar3 = FUN_005ce2f0(*(undefined4 *)(param_1 + 4),param_2,iVar2);
        FUN_005ce2c0(local_50,param_1,param_2);
        FUN_005ce2f0(param_2,*(undefined4 *)(param_1 + 8),iVar3 + param_3 * 0x50);
        iVar3 = *(int *)(param_1 + 4);
        if (iVar3 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (*(int *)(param_1 + 8) - iVar3) / 0x50;
        }
        if (iVar3 != 0) {
          FUN_005c30e0(param_1,param_2);
          FUN_0045bb60(*(undefined4 *)(param_1 + 4));
        }
        *(uint *)(param_1 + 0xc) = uVar5 * 0x50 + iVar2;
        *(uint *)(param_1 + 8) = (param_3 + iVar4) * 0x50 + iVar2;
        *(int *)(param_1 + 4) = iVar2;
      }
      else {
        iVar3 = *(int *)(param_1 + 8);
        if ((uint)((iVar3 - param_2) / 0x50) < param_3) {
          FUN_005ce2f0(param_2,iVar3,param_2 + param_3 * 0x50);
          FUN_005ce2c0(local_50,param_1,param_2);
          iVar3 = *(int *)(param_1 + 8) + param_3 * 0x50;
          *(int *)(param_1 + 8) = iVar3;
          for (; param_2 != iVar3 + param_3 * -0x50; param_2 = param_2 + 0x50) {
            FUN_005acfa0(local_50);
          }
        }
        else {
          iVar2 = iVar3 + param_3 * -0x50;
          uVar1 = FUN_005ce2f0(iVar2,iVar3,iVar3);
          *(undefined4 *)(param_1 + 8) = uVar1;
          FUN_005ce280(param_2,iVar2,iVar3);
          iVar3 = param_3 * 0x50 + param_2;
          for (; param_2 != iVar3; param_2 = param_2 + 0x50) {
            FUN_005acfa0(local_50);
          }
        }
      }
    }
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 4))();
  }
  if (local_2c != (int *)0x0) {
    (**(code **)(*local_2c + 4))();
  }
  if (piStack_34 != (int *)0x0) {
    (**(code **)(*piStack_34 + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  return;
}


