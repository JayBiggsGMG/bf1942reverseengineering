/*
 * Program: BF1942_r.exe
 * Function: FUN_00892cf7
 * Entry: 00892cf7
 * Naming: address-based
 */


void FUN_00892cf7(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint uVar5;
  undefined4 *in_ECX;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  local_8 = (**(code **)(*(int *)*in_ECX + 0xdc))();
  uVar8 = in_ECX[3];
  in_ECX[1] = 0xffffffff;
  FUN_007ff5c1(uVar8);
  local_c = FUN_00800727(uVar8);
  if (local_c == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"owner != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"AIStrategic\\SAI.cpp");
    FUN_006018db(3,local_2c,0xe9a,local_48);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  if ((char)param_1 != '\0') {
    puVar6 = (undefined4 *)(param_2 + 0x214);
    cVar1 = FUN_00831526(local_8,*puVar6);
    if (cVar1 == '\0') {
      cVar1 = FUN_0083155b(local_8,*puVar6);
      if (cVar1 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2c,"worked");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_48,"AIStrategic\\SAI.cpp");
        iVar2 = FUN_006018db(3,local_48,0xea1,local_2c);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                  ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),local_8);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      }
    }
    iVar2 = param_2;
    piVar3 = (int *)FUN_00619910(&param_1,&local_8);
    param_1 = *piVar3;
    if (param_1 == *(int *)(iVar2 + 0xfc)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"assignedIter != sai->m_assignedBots.end()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"AIStrategic\\SAI.cpp");
      iVar2 = FUN_006018db(3,local_48,0xea6,local_2c);
      pcVar7 = " not assigned.";
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                          local_8);
      std::operator<<(pbVar4,pcVar7);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    FUN_0061918c(&param_1,param_1);
  }
  param_1 = (**(code **)(*(int *)*in_ECX + 0xdc))();
  iVar2 = FUN_00619f56(local_10,&param_1);
  if (*(char *)(iVar2 + 4) == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"worked");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"AIStrategic\\SAI.cpp");
    iVar2 = FUN_006018db(3,local_48,0xeb8,local_2c);
    uVar5 = (**(code **)(*(int *)*in_ECX + 0xdc))();
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Insert failed for ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  return;
}


