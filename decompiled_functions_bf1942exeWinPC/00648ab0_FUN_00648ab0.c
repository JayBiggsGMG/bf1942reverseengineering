// Function: FUN_00648ab0
// Address: 00648ab0


void __thiscall
FUN_00648ab0(int param_1,int param_2,uint param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  int *local_20;
  int *local_1c;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,param_4);
  FUN_00647f30();
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar3) / 0x3c;
  }
  if (param_3 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x3c;
    }
    if (0x4444444U - iVar2 < param_3) {
      FUN_004f1930();
    }
    else {
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x3c;
      }
      if (uVar5 < iVar2 + param_3) {
        if (0x4444444 - (uVar5 >> 1) < uVar5) {
          uVar5 = 0;
        }
        else {
          uVar5 = uVar5 + (uVar5 >> 1);
        }
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0x3c;
        }
        if (uVar5 < iVar3 + param_3) {
          iVar3 = FUN_00647f00();
          uVar5 = iVar3 + param_3;
        }
        iVar2 = FUN_0045baf0();
        FUN_00648310(*(undefined4 *)(param_1 + 4));
        FUN_00648670(local_3c);
        FUN_00648310(param_2);
        iVar3 = *(int *)(param_1 + 4);
        if (iVar3 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (*(int *)(param_1 + 8) - iVar3) / 0x3c;
        }
        if (iVar3 != 0) {
          FUN_006486f0();
          FUN_0045bb60();
        }
        *(uint *)(param_1 + 0xc) = uVar5 * 0x3c + iVar2;
        *(uint *)(param_1 + 8) = (param_3 + iVar4) * 0x3c + iVar2;
        *(int *)(param_1 + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(param_1 + 8) - param_2) / 0x3c) < param_3) {
          FUN_00648940(param_2);
          FUN_006489c0(*(undefined4 *)(param_1 + 8));
          *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0x3c;
        }
        else {
          uVar1 = FUN_00648940(*(int *)(param_1 + 8) + param_3 * -0x3c);
          *(undefined4 *)(param_1 + 8) = uVar1;
          FUN_006482e0(param_2);
        }
        FUN_00647f90();
      }
    }
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))();
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return;
}


