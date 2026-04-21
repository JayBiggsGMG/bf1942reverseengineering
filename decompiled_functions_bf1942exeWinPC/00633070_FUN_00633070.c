// Function: FUN_00633070
// Address: 00633070


void __thiscall
FUN_00633070(int param_1,int param_2,uint param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  undefined4 local_4;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_4);
  iVar2 = *(int *)(param_1 + 4);
  local_4 = *(undefined4 *)(param_4 + 0x1c);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 0xc) - iVar2 >> 5;
  }
  if (param_3 != 0) {
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 8) - iVar2 >> 5;
    }
    if (0x7ffffffU - iVar5 < param_3) {
      FUN_004f1930();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return;
    }
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 8) - iVar2 >> 5;
    }
    if (uVar1 < iVar5 + param_3) {
      if (0x7ffffff - (uVar1 >> 1) < uVar1) {
        uVar1 = 0;
      }
      else {
        uVar1 = uVar1 + (uVar1 >> 1);
      }
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar2 >> 5;
      }
      if (uVar1 < iVar5 + param_3) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 5;
        }
        uVar1 = iVar2 + param_3;
      }
      iVar5 = FUN_0045baf0();
      uVar3 = FUN_00632b70(*(undefined4 *)(param_1 + 4));
      FUN_0067ac00(uVar3);
      FUN_00632b70(param_2);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 5;
      }
      if (iVar2 != 0) {
        FUN_00649680();
        FUN_0045bb60();
      }
      *(uint *)(param_1 + 0xc) = uVar1 * 0x20 + iVar5;
      *(uint *)(param_1 + 8) = (param_3 + iVar4) * 0x20 + iVar5;
      *(int *)(param_1 + 4) = iVar5;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return;
    }
    if ((uint)(*(int *)(param_1 + 8) - param_2 >> 5) < param_3) {
      FUN_0067abd0(param_2);
      FUN_0067ac00(*(undefined4 *)(param_1 + 8));
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0x20;
    }
    else {
      uVar3 = FUN_0067abd0(*(int *)(param_1 + 8) + param_3 * -0x20);
      *(undefined4 *)(param_1 + 8) = uVar3;
      FUN_0067a820(param_2);
    }
    FUN_0067a7f0();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


