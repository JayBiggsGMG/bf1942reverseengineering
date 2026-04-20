/*
 * Program: BF1942_r.exe
 * Function: FUN_008956fc
 * Entry: 008956fc
 * Naming: address-based
 */


void FUN_008956fc(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined1 local_c [4];
  undefined4 local_8;
  
  local_8 = (**(code **)(*(int *)*in_ECX + 0xdc))();
  iVar1 = param_2;
  piVar2 = (int *)FUN_00619910(local_c,&local_8);
  param_2 = *piVar2;
  if (param_2 == *(int *)(iVar1 + 0x50)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"freeIter != sai->m_freeBots.end()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIStrategic\\SAI.cpp");
    FUN_006018db(3,local_28,0xe5a,local_44);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  FUN_00892992(&param_2,param_1,iVar1);
  return;
}


