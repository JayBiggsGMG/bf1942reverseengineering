// Function: FUN_0040ef10
// Address: 0040ef10


void __thiscall
FUN_0040ef10(int param_1,int param_2,uint param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,param_4);
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar3) / 0x1c;
  }
  if (param_3 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x1c;
    }
    if (0x9249249U - iVar2 < param_3) {
      FUN_00830760();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      return;
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x1c;
    }
    if (uVar5 < iVar2 + param_3) {
      if (0x9249249 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0x1c;
      }
      if (uVar5 < iVar3 + param_3) {
        iVar3 = FUN_005ace40();
        uVar5 = iVar3 + param_3;
      }
      iVar2 = FUN_0045baf0();
      uVar1 = FUN_0040e400(*(undefined4 *)(param_1 + 4));
      FUN_0040eea0(uVar1,param_3);
      FUN_0040e400(param_2);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar3) / 0x1c;
      }
      if (iVar3 != 0) {
        FUN_0040eee0(iVar3);
        FUN_0045bb60();
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x1c + iVar2;
      *(uint *)(param_1 + 8) = (param_3 + iVar4) * 0x1c + iVar2;
      *(int *)(param_1 + 4) = iVar2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      return;
    }
    if ((uint)((*(int *)(param_1 + 8) - param_2) / 0x1c) < param_3) {
      FUN_0040e400(param_2);
      FUN_0040eea0(*(undefined4 *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0x1c);
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0x1c;
    }
    else {
      iVar3 = *(int *)(param_1 + 8) + param_3 * -0x1c;
      uVar1 = FUN_0040e400(iVar3);
      *(undefined4 *)(param_1 + 8) = uVar1;
      FUN_0040d460(param_2,iVar3);
    }
    FUN_0040d430(param_2);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return;
}


