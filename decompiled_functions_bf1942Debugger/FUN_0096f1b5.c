/*
 * Program: BF1942_r.exe
 * Function: FUN_0096f1b5
 * Entry: 0096f1b5
 * Naming: address-based
 */


void FUN_0096f1b5(void)

{
  HANDLE pvVar1;
  undefined4 *in_ECX;
  undefined1 local_10 [8];
  undefined1 local_8 [4];
  
  *in_ECX = &PTR_FUN_00bcc658;
  in_ECX[0xc] = 0;
  thunk_FUN_00498cb8();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x19));
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[0xb] = 0;
  in_ECX[2] = 0;
  in_ECX[0xd] = 0;
  in_ECX[10] = 0;
  *(undefined1 *)((int)in_ECX + 0xd) = 0;
  in_ECX[0xc] = DAT_00d3db94;
  pvVar1 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
  in_ECX[1] = pvVar1;
  FUN_0071d2b5(local_10,local_8);
  return;
}


