/*
 * Program: BF1942_r.exe
 * Function: FUN_00742119
 * Entry: 00742119
 * Naming: address-based
 */


void FUN_00742119(void)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  int local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"Engine\\RendDX8\\DX8BlockManager.cpp");
  iVar1 = FUN_006018db(0,local_2c,0x275,local_48);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "releaseBlockClusters()");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  local_10 = **(int **)(local_8 + 0xc);
  if ((int *)local_10 != *(int **)(local_8 + 0xc)) {
    do {
      local_c = (**(code **)(**(int **)(local_10 + 0x28) + 4))();
      if (local_c != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_48,"Engine\\RendDX8\\DX8BlockManager.cpp");
        iVar2 = FUN_006018db(4,local_48,0x280,local_2c);
        iVar1 = local_c;
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),"block cluster release error:");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar1);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      }
      FUN_007413da();
    } while (local_10 != *(int *)(local_8 + 0xc));
  }
  FUN_007420a0();
  if (*(int **)(local_8 + 0x18) != (int *)0x0) {
    local_c = (**(code **)(**(int **)(local_8 + 0x18) + 4))();
    if (local_c != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"Engine\\RendDX8\\DX8BlockManager.cpp");
      iVar2 = FUN_006018db(4,local_48,0x28d,local_2c);
      iVar1 = local_c;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "default block cluster release error:");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar1);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    *(undefined4 *)(local_8 + 0x18) = 0;
  }
  return;
}


