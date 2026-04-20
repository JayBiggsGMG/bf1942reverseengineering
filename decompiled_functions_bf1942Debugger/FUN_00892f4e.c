/*
 * Program: BF1942_r.exe
 * Function: FUN_00892f4e
 * Entry: 00892f4e
 * Naming: address-based
 */


void FUN_00892f4e(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  uint uVar4;
  undefined4 *in_ECX;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined1 local_c [4];
  int local_8;
  
  local_8 = (**(code **)(*(int *)*in_ECX + 0xdc))();
  if (param_1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"owner != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIStrategic\\SAI.cpp");
    FUN_006018db(3,local_28,0xec6,local_44);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  iVar2 = param_4;
  if ((char)param_2 == '\0') {
    FUN_008310a8(param_3,*(undefined4 *)(param_4 + 0x214));
  }
  else {
    FUN_00831074(param_3,*(undefined4 *)(param_4 + 0x214));
  }
  piVar1 = (int *)FUN_00619910(&param_2,&local_8);
  param_2 = *piVar1;
  if (param_2 == *(int *)(iVar2 + 0xfc)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"assignedIter != sai->m_assignedBots.end()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"AIStrategic\\SAI.cpp");
    iVar2 = FUN_006018db(3,local_44,0xed3,local_28);
    pcVar5 = " not assigned.";
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),local_8
                       );
    std::operator<<(pbVar3,pcVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  FUN_0061918c(&param_2,param_2);
  param_2 = (**(code **)(*(int *)*in_ECX + 0xdc))();
  iVar2 = FUN_00619f56(local_c,&param_2);
  if (*(char *)(iVar2 + 4) == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"worked");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"AIStrategic\\SAI.cpp");
    iVar2 = FUN_006018db(3,local_44,0xedd,local_28);
    uVar4 = (**(code **)(*(int *)*in_ECX + 0xdc))();
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Insert failed for ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  return;
}


