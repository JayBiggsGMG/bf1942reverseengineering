/*
 * Program: BF1942_r.exe
 * Function: FUN_00890f94
 * Entry: 00890f94
 * Naming: address-based
 */


void FUN_00890f94(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined1 local_c [4];
  undefined4 local_8;
  
  in_ECX[4] = 0;
  in_ECX[1] = 0xffffffff;
  in_ECX[2] = 0xffffffff;
  in_ECX[3] = 0xffffffff;
  local_8 = (**(code **)(*(int *)*in_ECX + 0xdc))();
  iVar1 = param_1;
  piVar2 = (int *)FUN_00619910(local_c,&local_8);
  if (*piVar2 != *(int *)(iVar1 + 0x50)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"sai->m_freeBots.find(m_bot->getBotId()) == sai->m_freeBots.end()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIStrategic\\SAI.cpp");
    FUN_006018db(3,local_28,0xeee,local_44);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  param_1 = (**(code **)(*(int *)*in_ECX + 0xdc))();
  piVar2 = (int *)FUN_00619910(local_c,&param_1);
  if (*piVar2 != *(int *)(iVar1 + 0xfc)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"sai->m_assignedBots.find(m_bot->getBotId()) == sai->m_assignedBots.end()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"AIStrategic\\SAI.cpp");
    FUN_006018db(3,local_44,0xeef,local_28);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  return;
}


