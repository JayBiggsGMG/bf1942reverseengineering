// Function: FUN_00632700
// Address: 00632700


void __fastcall FUN_00632700(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  *param_1 = &PTR_LAB_00916bc0;
  local_4 = param_1;
  if ((HWND)param_1[5] != (HWND)0x0) {
    ShowWindow((HWND)param_1[5],0);
    if (param_1[5] != 0) {
      PostQuitMessage(0);
      DestroyWindow((HWND)param_1[5]);
      param_1[5] = 0;
    }
  }
  DAT_009c9c58 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 6));
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&local_4,uVar2,puVar1);
  FUN_0045bb60(param_1[3]);
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}


