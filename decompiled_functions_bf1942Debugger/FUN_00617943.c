/*
 * Program: BF1942_r.exe
 * Function: FUN_00617943
 * Entry: 00617943
 * Naming: address-based
 */


void FUN_00617943(uint *param_1,char *param_2)

{
  char *_Str1;
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  undefined8 *puVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  uint uVar5;
  undefined8 uVar6;
  char *_Str2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  uint local_8;
  
  local_8 = *(uint *)(in_ECX + 0x2440 + *(int *)(in_ECX + 0x24c0) * 4);
  uVar5 = 0;
  if (*param_1 == 0x200) {
    if (*(int *)(in_ECX + 0x24cc) != 0) {
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x440);
      do {
        if ((*(int *)(pbVar4 + 0x14) == 0) && (param_2 == (char *)0x0)) {
LAB_006179a7:
          *param_1 = uVar5;
        }
        else {
          _Str2 = param_2;
          _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::c_str(pbVar4);
          iVar1 = strcmp(_Str1,_Str2);
          if (iVar1 == 0) goto LAB_006179a7;
        }
        uVar5 = uVar5 + 1;
        pbVar4 = pbVar4 + 0x20;
      } while (uVar5 < *(uint *)(in_ECX + 0x24cc));
    }
    if (*param_1 == 0x200) {
      *param_1 = *(uint *)(in_ECX + 0x24cc);
      *(int *)(in_ECX + 0x24cc) = *(int *)(in_ECX + 0x24cc) + 1;
      if (0xff < *(uint *)(in_ECX + 0x24cc)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"m_numTimers < MaxTimers");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"Engine\\Core\\Profiler.cpp");
        iVar1 = FUN_006018db(3,local_24,0x167,local_40);
        uVar5 = *(uint *)(in_ECX + 0x24cc);
        pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar1 + 0x40),"Too many timers: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      }
    }
  }
  puVar3 = *(undefined8 **)(local_8 + 0x40 + *param_1 * 4);
  if (puVar3 == (undefined8 *)0x0) {
    iVar1 = thunk_FUN_00494e6c(0x440);
    if (iVar1 == 0) {
      puVar3 = (undefined8 *)0x0;
    }
    else {
      puVar3 = (undefined8 *)FUN_00617752(*param_1);
    }
    *(undefined8 **)(local_8 + 0x40 + *param_1 * 4) = puVar3;
    if (param_2 == (char *)0x0) {
      local_8 = 2;
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         (local_40);
    }
    else {
      local_8 = 1;
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         (local_24,param_2);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               ((*param_1 + 0x22) * 0x20 + in_ECX),pbVar4);
    if ((local_8 & 2) != 0) {
      local_8 = local_8 & 0xfffffffd;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    if ((local_8 & 1) != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
  }
  if ((*(byte *)(*param_1 * 0x20 + 0x45c + in_ECX) & 1) != 0) {
    if (0xf < *(uint *)(in_ECX + 0x24c0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"m_stackDepth < MaxDepth");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\Core\\Profiler.cpp");
      iVar1 = FUN_006018db(3,local_40,0x176,local_24);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               ((*param_1 + 0x22) * 0x20 + in_ECX);
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "Too deep stack: timer ");
      std::operator<<(pbVar2,pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    uVar6 = FUN_006178ac();
    *(int *)(puVar3 + 6) = *(int *)(puVar3 + 6) + 1;
    *puVar3 = uVar6;
    *(int *)(in_ECX + 0x24c0) = *(int *)(in_ECX + 0x24c0) + 1;
    *(undefined8 **)(in_ECX + 0x2440 + *(int *)(in_ECX + 0x24c0) * 4) = puVar3;
    if (*(int *)(in_ECX + 0x2480 + *(int *)(in_ECX + 0x24c0) * 4) != 0x200) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"m_currentTimerId[m_stackDepth] == NoTimerId");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\Core\\Profiler.cpp");
      iVar1 = FUN_006018db(3,local_40,0x181,local_24);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               ((*param_1 + 0x22) * 0x20 + in_ECX);
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "Faulty start of the timer ");
      std::operator<<(pbVar2,pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    *(uint *)(in_ECX + 0x2480 + *(int *)(in_ECX + 0x24c0) * 4) = *param_1;
  }
  return;
}


