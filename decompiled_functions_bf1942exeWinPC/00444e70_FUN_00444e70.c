// Function: FUN_00444e70
// Address: 00444e70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00444e70(int param_1)

{
  HWND pHVar1;
  HWND pHVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int unaff_EBX;
  int iVar4;
  undefined4 local_118 [7];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [224];
  
  local_118[0] = 0x3f;
  if (*(char *)(param_1 + 0x3ee) != '\0') {
    local_118[0] = 2;
  }
  FUN_00444670();
  while( true ) {
    pHVar1 = (HWND)(**(code **)(**(int **)(param_1 + 0xc4) + 0x3c))();
    pHVar2 = GetFocus();
    if (pHVar2 == pHVar1) break;
    FUN_00444670();
    if (*(char *)(param_1 + 0x14d) != '\0') {
      return 0;
    }
  }
  (**(code **)(*DAT_009a2388 + 0xc))(local_118);
  if (unaff_EBX == 0) {
    iVar4 = 0;
    do {
      Sleep(500);
      FUN_00444670();
      while( true ) {
        pHVar1 = (HWND)(**(code **)(**(int **)(param_1 + 0xc4) + 0x3c))();
        pHVar2 = GetFocus();
        if (pHVar2 == pHVar1) break;
        FUN_00444670();
        if (*(char *)(param_1 + 0x14d) != '\0') {
          return 0;
        }
      }
      (**(code **)(*DAT_009a2388 + 0xc))(&stack0xfffffee4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < 5);
  }
  else {
    iVar4 = FUN_0045baf0(0x4c);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0049d610(DAT_00957640,0x400);
    }
    *(int *)(param_1 + 0x220) = iVar4;
    if (iVar4 != 0) {
      *(float *)(param_1 + 0x184) = _DAT_008c53c8 / *(float *)(iVar4 + 0x1c);
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_118,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc,"");
    iVar4 = FUN_005821a0(4,abStack_fc,0,local_118);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(abStack_e0,"Failed to create mThreadedInput");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar3);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_118);
  }
  return 0;
}


