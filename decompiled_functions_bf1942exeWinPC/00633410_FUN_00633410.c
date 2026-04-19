// Function: FUN_00633410
// Address: 00633410


void __thiscall FUN_00633410(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  local_30 = *param_4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_4 + 1));
  local_4 = param_4[0xb];
  local_10 = param_4[8];
  local_8 = param_4[10];
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar3) / 0x30;
  }
  if (param_3 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x30;
    }
    if (0x5555555U - iVar2 < param_3) {
      FUN_004f1930();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      return;
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x30;
    }
    if (uVar5 < iVar2 + param_3) {
      if (0x5555555 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0x30;
      }
      if (uVar5 < iVar3 + param_3) {
        iVar3 = FUN_00632850();
        uVar5 = iVar3 + param_3;
      }
      iVar2 = FUN_0045baf0();
      FUN_00632b20(*(undefined4 *)(param_1 + 4));
      FUN_00632c20(&local_30);
      FUN_00632b20(param_2);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar3) / 0x30;
      }
      if (iVar3 != 0) {
        FUN_00632f40();
        FUN_0045bb60();
      }
      *(uint *)(param_1 + 8) = (param_3 + iVar4) * 0x30 + iVar2;
      *(uint *)(param_1 + 0xc) = uVar5 * 0x30 + iVar2;
      *(int *)(param_1 + 4) = iVar2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      return;
    }
    if ((uint)((*(int *)(param_1 + 8) - param_2) / 0x30) < param_3) {
      FUN_00632f10(param_2);
      FUN_006332c0(*(undefined4 *)(param_1 + 8));
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0x30;
    }
    else {
      uVar1 = FUN_00632f10(*(int *)(param_1 + 8) + param_3 * -0x30);
      *(undefined4 *)(param_1 + 8) = uVar1;
      FUN_00632af0(param_2);
    }
    FUN_006328e0();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  return;
}


