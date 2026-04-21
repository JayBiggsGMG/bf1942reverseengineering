// Function: FUN_00837310
// Address: 00837310


undefined4 * __fastcall FUN_00837310(undefined4 *param_1)

{
  int iVar1;
  HANDLE pvVar2;
  undefined4 *local_c;
  undefined1 local_8 [8];
  
  *param_1 = &PTR_FUN_0094ba70;
  param_1[0xc] = 0;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x17] = iVar1;
  param_1[0x18] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x19));
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[2] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  param_1[0xc] = DAT_00a928ec;
  pvVar2 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
  param_1[1] = pvVar2;
  local_c = param_1;
  FUN_007fcaf0(local_8,&local_c);
  return param_1;
}


