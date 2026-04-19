// Function: FUN_00730060
// Address: 00730060


void __fastcall FUN_00730060(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  undefined4 *puStack_4;
  
  *param_1 = &PTR_FUN_009349f8;
  param_1[1] = &PTR_LAB_00934990;
  iVar4 = DAT_00a89748;
  puStack_4 = param_1;
  if (DAT_00a89748 != 0) {
    FUN_0071ecb0();
    FUN_0045bb60(iVar4);
  }
  if (param_1[0xe] != 0) {
    iVar4 = 0;
    if (0 < (int)param_1[3]) {
      do {
        if (*(int *)(param_1[0xe] + iVar4 * 4) != 0) {
          iVar5 = 0;
          if (0 < (int)param_1[4]) {
            do {
              puVar1 = *(undefined4 **)(*(int *)(param_1[0xe] + iVar4 * 4) + iVar5 * 4);
              if (puVar1 != (undefined4 *)0x0) {
                (**(code **)*puVar1)(1);
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < (int)param_1[4]);
          }
          FUN_0045bb60(*(undefined4 *)(param_1[0xe] + iVar4 * 4));
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)param_1[3]);
    }
    FUN_0045bb60(param_1[0xe]);
    FUN_0045bb60(param_1[0xf]);
  }
  if (param_1[0x10] != 0) {
    iVar4 = 0;
    if (0 < (int)param_1[3]) {
      do {
        if (*(int *)(param_1[0x10] + iVar4 * 4) != 0) {
          iVar5 = 0;
          if (0 < (int)param_1[4]) {
            do {
              iVar2 = *(int *)(*(int *)(param_1[0x10] + iVar4 * 4) + iVar5 * 4);
              if (iVar2 != 0) {
                FUN_0045bb60(iVar2);
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < (int)param_1[4]);
          }
          FUN_0045bb60(*(undefined4 *)(param_1[0x10] + iVar4 * 4));
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)param_1[3]);
    }
    FUN_0045bb60(param_1[0x10]);
  }
  if (param_1[0x11] != 0) {
    iVar4 = 0;
    if (0 < (int)param_1[3]) {
      do {
        puVar1 = *(undefined4 **)(param_1[0x11] + iVar4 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)param_1[3]);
    }
    FUN_0045bb60(param_1[0x11]);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x28));
  pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           param_1[0x25];
  if (pbVar6 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
  {
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             param_1[0x26];
    for (; pbVar6 != pbVar3; pbVar6 = pbVar6 + 0x1c) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar6);
    }
    FUN_0045bb60(param_1[0x25]);
  }
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  FUN_0046a5c0(&puStack_4,*(undefined4 *)param_1[0x22],(undefined4 *)param_1[0x22]);
  FUN_0045bb60(param_1[0x22]);
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  if (param_1[0x1a] != 0) {
    FUN_0045bb60(param_1[0x1a]);
  }
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  FUN_0046a5c0(&puStack_4,*(undefined4 *)param_1[0x17],(undefined4 *)param_1[0x17]);
  FUN_0045bb60(param_1[0x17]);
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           param_1[0x13];
  if (pbVar6 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
  {
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             param_1[0x14];
    for (; pbVar6 != pbVar3; pbVar6 = pbVar6 + 0x1c) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar6);
    }
    FUN_0045bb60(param_1[0x13]);
  }
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  FUN_006ee760();
  FUN_0071f340();
  return;
}


