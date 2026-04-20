/*
 * Program: BF1942_r.exe
 * Function: FUN_0063baf4
 * Entry: 0063baf4
 * Naming: address-based
 */


undefined1 FUN_0063baf4(char param_1)

{
  undefined1 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  int *in_ECX;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  thunk_FUN_0049c0f6("StandardMesh_load",&DAT_00bfde98);
  iVar6 = *DAT_00c4d2a0;
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*in_ECX + 0x7c))(in_ECX + 0xb,&DAT_00b69a70,2,0,0);
  pcVar3 = (char *)std::operator+(local_40,pbVar2);
  uVar4 = std::operator+(local_24,pcVar3);
  piVar5 = (int *)(**(code **)(iVar6 + 0xc))(uVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  if (piVar5 == (int *)0x0) {
    if (param_1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
      iVar6 = FUN_006018db(3,local_40,0x172,local_24);
      pcVar8 = "\"";
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*in_ECX + 0x7c))(in_ECX + 0xb,&DAT_00b69a70);
      pcVar3 = (char *)std::operator+(local_78,pbVar2);
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_5c,pcVar3);
      pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                               "StandardMesh file not found: \"");
      pbVar7 = std::operator<<(pbVar7,pbVar2);
      std::operator<<(pbVar7,pcVar8);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      pbVar2 = local_24;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
      iVar6 = FUN_006018db(2,local_24,0x178,local_40);
      pcVar8 = "\"";
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*in_ECX + 0x7c))(in_ECX + 0xb,&DAT_00b69a70);
      pcVar3 = (char *)std::operator+(local_5c,pbVar2);
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_78,pcVar3);
      pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                               "StandardMesh file not found: \"");
      pbVar7 = std::operator<<(pbVar7,pbVar2);
      std::operator<<(pbVar7,pcVar8);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      pbVar2 = local_40;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar2);
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*in_ECX + 0x88))(piVar5);
    (**(code **)(*piVar5 + 4))();
  }
  thunk_FUN_0049c128();
  return uVar1;
}


