// Function: FUN_00623230
// Address: 00623230


void __thiscall FUN_00623230(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_28;
  undefined4 local_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  undefined4 local_4;
  
  local_28 = *param_4;
  local_24 = param_4[1];
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_4 + 2));
  iVar3 = *(int *)(param_1 + 4);
  local_4 = param_4[9];
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar3) / 0x28;
  }
  if (param_3 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x28;
    }
    if (0x6666666U - iVar2 < param_3) {
      FUN_004f1930();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return;
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x28;
    }
    if (uVar5 < iVar2 + param_3) {
      if (0x6666666 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0x28;
      }
      if (uVar5 < iVar3 + param_3) {
        iVar3 = FUN_00649f90();
        uVar5 = iVar3 + param_3;
      }
      iVar2 = FUN_0045baf0(uVar5 * 0x28);
      FUN_006229b0(*(undefined4 *)(param_1 + 4),param_2,param_2);
      FUN_00622cf0(&local_28,param_1,param_2);
      FUN_006229b0(param_2,*(undefined4 *)(param_1 + 8),param_2);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar3) / 0x28;
      }
      if (iVar3 != 0) {
        FUN_00623200(iVar3,*(undefined4 *)(param_1 + 8));
        FUN_0045bb60(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x28 + iVar2;
      *(uint *)(param_1 + 8) = iVar2 + (param_3 + iVar4) * 0x28;
      *(int *)(param_1 + 4) = iVar2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return;
    }
    iVar3 = *(int *)(param_1 + 8);
    if ((uint)((iVar3 - param_2) / 0x28) < param_3) {
      FUN_006231a0(param_2,iVar3,param_2 + param_3 * 0x28);
      FUN_006231d0(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0x28,
                   &local_28);
      iVar3 = *(int *)(param_1 + 8) + param_3 * 0x28;
      *(int *)(param_1 + 8) = iVar3;
      iVar3 = iVar3 + param_3 * -0x28;
    }
    else {
      iVar2 = iVar3 + param_3 * -0x28;
      uVar1 = FUN_006231a0(iVar2,iVar3,iVar3);
      *(undefined4 *)(param_1 + 8) = uVar1;
      FUN_0064a1d0(param_2,iVar2,iVar3);
      iVar3 = param_3 * 0x28 + param_2;
    }
    FUN_006228d0(param_2,iVar3);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


