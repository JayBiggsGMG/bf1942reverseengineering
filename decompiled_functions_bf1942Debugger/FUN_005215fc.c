/*
 * Program: BF1942_r.exe
 * Function: FUN_005215fc
 * Entry: 005215fc
 * Naming: address-based
 */


void FUN_005215fc(void)

{
  int *piVar1;
  undefined1 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int iVar6;
  int *in_ECX;
  float10 fVar7;
  char *pcVar8;
  char *pcVar9;
  float fVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int *local_c;
  int local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_28,"BFMultiPlayer\\PhysicsUpdate.cpp");
  local_8 = in_ECX[1];
  piVar1 = (int *)in_ECX[0x13];
  local_c = (int *)FUN_006018db(0,local_28,0x16c,local_44);
  fVar7 = (float10)(**(code **)(*in_ECX + 0x44))();
  fVar10 = (float)fVar7;
  pcVar9 = " r: ";
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar1 + 0x14))();
  pcVar8 = " Object ";
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_005212f3();
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                           ((int)local_c + 0x40)," flag ");
  pbVar5 = std::operator<<(pbVar5,pbVar4);
  pbVar5 = std::operator<<(pbVar5,pcVar8);
  pbVar5 = std::operator<<(pbVar5,pbVar3);
  pbVar5 = std::operator<<(pbVar5,pcVar9);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar10);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_44,"BFMultiPlayer\\PhysicsUpdate.cpp");
  local_c = (int *)in_ECX[0x14];
  local_8 = FUN_006018db(0,local_44,0x16d,local_28);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_60,"Object -> parent 0x%X",local_c);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  local_c = (int *)in_ECX[0x18];
  if (local_c != (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"BFMultiPlayer\\PhysicsUpdate.cpp");
    local_8 = FUN_006018db(0,local_44,0x172,local_28);
    uVar2 = (**(code **)(*local_c + 0xbc))();
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                             "node hasseparatephys ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,(bool)uVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  iVar6 = (**(code **)(*in_ECX + 0x24))(0xc42c,0xc42c);
  if (iVar6 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"BFMultiPlayer\\PhysicsUpdate.cpp");
    iVar6 = FUN_006018db(0,local_44,0x178,local_28);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                    "resp exists");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  (**(code **)(*in_ECX + 0x78))();
  while( true ) {
    iVar6 = thunk_FUN_0042029c();
    if (iVar6 == 0) break;
    FUN_005215fc();
  }
  return;
}


