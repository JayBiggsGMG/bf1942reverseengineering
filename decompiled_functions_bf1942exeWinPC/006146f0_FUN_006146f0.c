// Function: FUN_006146f0
// Address: 006146f0


void __thiscall FUN_006146f0(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  local_34 = param_4[1];
  local_38 = *param_4;
  local_30 = param_4[2];
  local_2c = param_4[3];
  local_28 = param_4[4];
  local_24 = param_4[5];
  local_20 = param_4[6];
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_4 + 7));
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar3) / 0x38;
  }
  if (param_3 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x38;
    }
    if (0x4924924U - iVar2 < param_3) {
      FUN_004f1930();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      return;
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x38;
    }
    if (uVar5 < iVar2 + param_3) {
      if (0x4924924 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0x38;
      }
      if (uVar5 < iVar3 + param_3) {
        iVar3 = FUN_00487cc0();
        uVar5 = iVar3 + param_3;
      }
      iVar2 = FUN_0045baf0();
      FUN_00613730(*(undefined4 *)(param_1 + 4));
      FUN_00613810(&local_38);
      FUN_00613730(param_2);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar3) / 0x38;
      }
      if (iVar3 != 0) {
        FUN_006143a0();
        FUN_0045bb60();
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x38 + iVar2;
      *(uint *)(param_1 + 8) = (param_3 + iVar4) * 0x38 + iVar2;
      *(int *)(param_1 + 4) = iVar2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      return;
    }
    if ((uint)((*(int *)(param_1 + 8) - param_2) / 0x38) < param_3) {
      FUN_00614210(param_2);
      FUN_00614420(*(undefined4 *)(param_1 + 8));
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0x38;
    }
    else {
      uVar1 = FUN_00614210(*(int *)(param_1 + 8) + param_3 * -0x38);
      *(undefined4 *)(param_1 + 8) = uVar1;
      FUN_00613640(param_2);
    }
    FUN_00612a60();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return;
}


