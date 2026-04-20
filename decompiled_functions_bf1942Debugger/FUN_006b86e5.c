/*
 * Program: BF1942_r.exe
 * Function: FUN_006b86e5
 * Entry: 006b86e5
 * Naming: address-based
 */


void FUN_006b86e5(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int *in_ECX;
  char *pcVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int *local_10;
  int *local_c;
  char local_5;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_48,"Engine\\ToolObjectAssembler\\AssemblyRoutines.cpp");
  local_10 = (int *)FUN_006018db(0,local_48,0x19f,local_2c);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*in_ECX + 0x14))();
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)((int)local_10 + 0x40),
                  pbVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  pcVar8 = (char *)0xc365;
  local_10 = (int *)(**(code **)(*in_ECX + 8))();
  local_c = (int *)0x0;
  iVar3 = (**(code **)(*in_ECX + 0xc))();
  if (iVar3 == 0x94a7) {
    local_c = in_ECX;
  }
  if (local_10 == (int *)0x0) {
    iVar3 = (**(code **)(*in_ECX + 0xc))();
    if (iVar3 == 0x94a7) {
      local_10 = (int *)0x0;
      piVar4 = local_c + 0x79;
      while( true ) {
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar4 + 0x1c))(local_48,local_10);
        pbVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator=(local_64,pbVar2);
        local_5 = *(int *)(pbVar2 + 0x14) != 0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        if (local_5 == '\0') break;
        local_c = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(local_64);
        if (local_c != (int *)0x0) {
          FUN_006b86e5();
          uVar5 = (**(code **)(*local_c + 0x20))();
          if (((uVar5 & 1) == 0) && (cVar1 = FUN_006b86bf(), cVar1 != '\0')) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_2c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_80,"Engine\\ToolObjectAssembler\\AssemblyRoutines.cpp");
            iVar3 = FUN_006018db(0,local_80,0x1cc,local_2c);
            pbVar2 = local_64;
            pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar3 + 0x40),"Removed template: ");
            std::operator<<(pbVar6,pbVar2);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
            (**(code **)(*DAT_00c285d8 + 0x34))(local_c);
          }
        }
        local_10 = (int *)((int)local_10 + 1);
      }
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_80,"Engine\\ToolObjectAssembler\\AssemblyRoutines.cpp");
      iVar3 = FUN_006018db(0,local_80,0x1d4,local_2c);
      pcVar7 = "didn\'t pass";
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*in_ECX + 0x14))(&DAT_00af4358);
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               pbVar2);
      pbVar6 = std::operator<<(pbVar6,pcVar7);
      std::operator<<(pbVar6,pcVar8);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
  }
  else {
    local_c = (int *)0x0;
    while( true ) {
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*local_10 + 0x1c))(local_48,local_c);
      pbVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator=(local_64,pbVar2);
      local_5 = *(int *)(pbVar2 + 0x14) != 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      if (local_5 == '\0') break;
      piVar4 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(local_64);
      if (piVar4 != (int *)0x0) {
        FUN_006b86e5();
        uVar5 = (**(code **)(*piVar4 + 0x20))();
        if (((uVar5 & 1) == 0) && (cVar1 = FUN_006b86bf(), cVar1 != '\0')) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_2c,"Engine\\ToolObjectAssembler\\AssemblyRoutines.cpp");
          iVar3 = FUN_006018db(0,local_2c,0x1b9,local_80);
          pbVar2 = local_64;
          pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar3 + 0x40),"Removed template: ");
          std::operator<<(pbVar6,pbVar2);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
          (**(code **)(*DAT_00c285d8 + 0x34))(piVar4);
        }
      }
      local_c = (int *)((int)local_c + 1);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
  return;
}


