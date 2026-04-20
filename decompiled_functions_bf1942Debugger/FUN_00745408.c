/*
 * Program: BF1942_r.exe
 * Function: FUN_00745408
 * Entry: 00745408
 * Naming: address-based
 */


void FUN_00745408(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined1 *puVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined1 local_1c [16];
  undefined4 local_c;
  int local_8;
  
  FUN_00743ab0(&local_8,param_1);
  if (local_8 == *(int *)(in_ECX + 0xc)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"it != m_vertexShaders.end()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"Engine\\RendDX8\\DX8ShaderManager.cpp");
    FUN_006018db(3,local_54,0x268,local_38);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  }
  piVar1 = *(int **)(local_8 + 0x28);
  FUN_004daa00(0);
  puVar7 = local_1c;
  puVar6 = &local_c;
  uVar3 = (**(code **)(*piVar1 + 0x14))(puVar6,puVar7);
  cVar2 = FUN_007450e8(param_1,uVar3,puVar6,puVar7);
  if (cVar2 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"Engine\\RendDX8\\DX8ShaderManager.cpp");
    iVar4 = FUN_006018db(0,local_38,0x270,local_54);
    pcVar8 = "\"";
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Error reloading vertexshader \"");
    pbVar5 = std::operator<<(pbVar5,param_1);
    std::operator<<(pbVar5,pcVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  }
  else {
    FUN_0076cd76(local_c,local_1c);
  }
  FUN_004dd382();
  return;
}


