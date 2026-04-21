// Function: FUN_0043fe10
// Address: 0043fe10


void __thiscall FUN_0043fe10(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  undefined4 local_4;
  
  local_24 = *param_4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_4 + 1));
  iVar3 = *(int *)(param_1 + 4);
  local_4 = param_4[8];
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar3) / 0x24;
  }
  if (param_3 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x24;
    }
    if (0x71c71c7U - iVar2 < param_3) {
      FUN_00830760();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return;
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x24;
    }
    if (uVar5 < iVar2 + param_3) {
      if (0x71c71c7 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0x24;
      }
      if (uVar5 < iVar3 + param_3) {
        iVar3 = FUN_00412310();
        uVar5 = iVar3 + param_3;
      }
      iVar2 = FUN_0045baf0(uVar5 * 0x24);
      FUN_00412520(*(undefined4 *)(param_1 + 4),param_2,param_2);
      FUN_00412570(&local_24,param_1,param_2);
      FUN_00412520(param_2,*(undefined4 *)(param_1 + 8),param_2);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar3) / 0x24;
      }
      if (iVar3 != 0) {
        FUN_0043fde0(iVar3,*(undefined4 *)(param_1 + 8));
        FUN_0045bb60(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x24 + iVar2;
      *(uint *)(param_1 + 8) = iVar2 + (param_3 + iVar4) * 0x24;
      *(int *)(param_1 + 4) = iVar2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return;
    }
    iVar3 = *(int *)(param_1 + 8);
    if ((uint)((iVar3 - param_2) / 0x24) < param_3) {
      FUN_004125b0(param_2,iVar3,param_2 + param_3 * 0x24);
      FUN_0043fdb0(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0x24,
                   &local_24);
      iVar3 = *(int *)(param_1 + 8) + param_3 * 0x24;
      *(int *)(param_1 + 8) = iVar3;
      iVar3 = iVar3 + param_3 * -0x24;
    }
    else {
      iVar2 = iVar3 + param_3 * -0x24;
      uVar1 = FUN_004125b0(iVar2,iVar3,iVar3);
      *(undefined4 *)(param_1 + 8) = uVar1;
      FUN_004124f0(param_2,iVar2,iVar3);
      iVar3 = param_3 * 0x24 + param_2;
    }
    FUN_004124b0(param_2,iVar3);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


