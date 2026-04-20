/*
 * Program: BF1942_r.exe
 * Function: FUN_006ed783
 * Entry: 006ed783
 * Naming: address-based
 */


void FUN_006ed783(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *pcVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  iVar7 = 0;
  *in_ECX = &PTR_LAB_00b7f5f0;
  in_ECX[1] = 1;
  FUN_006eafec(0);
  FUN_004daa00(0);
  FUN_006eafaa(0);
  FUN_006eafaa(0);
  in_ECX[0x13] = *(undefined4 *)(param_1 + 0x4c);
  in_ECX[0x14] = *(undefined4 *)(param_1 + 0x50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x15),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x54));
  in_ECX[0x1c] = 0;
  (*(code *)**(undefined4 **)in_ECX[0x13])();
  FUN_006ea141();
  FUN_006ec960(0x8004,0);
  in_ECX[10] = 0xffffffff;
  iVar3 = (**(code **)(**(int **)(in_ECX[0x13] + 0x10) + 0x30))();
  if (iVar3 - 4U <= *(uint *)(in_ECX[0x14] + 8)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"m_file.offset < m_archive.mStream->getSize()-4");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\IoFile\\FlatArchive.cpp");
    piVar1 = *(int **)(in_ECX[0x13] + 0x10);
    local_8 = FUN_006018db(3,local_24,0x63e,local_40);
    pcVar11 = " bytes";
    uVar4 = (**(code **)(*piVar1 + 0x30))();
    pcVar9 = ", when file is only ";
    uVar8 = *(uint *)(in_ECX[0x14] + 8);
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                             "Tried to seek to offset ");
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar8);
    pbVar5 = std::operator<<(pbVar5,pcVar9);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar4);
    std::operator<<(pbVar5,pcVar11);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  cVar2 = (**(code **)(**(int **)(in_ECX[0x13] + 0x10) + 0x28))(0,*(undefined4 *)(in_ECX[0x14] + 8))
  ;
  if (cVar2 != '\x01') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"res == true");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\IoFile\\FlatArchive.cpp");
    iVar3 = FUN_006018db(3,local_40,0x641,local_24);
    uVar8 = *(uint *)(in_ECX[0x14] + 8);
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Failed seeking to file offset ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  cVar2 = FUN_006ecd5f();
  if (cVar2 != '\x01') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"res == true");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\IoFile\\FlatArchive.cpp");
    iVar3 = FUN_006018db(3,local_40,0x643,local_24);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Failed reading blocks");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  uVar10 = 0;
  uVar6 = FUN_006e9a77(0);
  FUN_00515f3d(uVar6,uVar10);
  local_8 = 0;
  iVar3 = FUN_006e9a77();
  if (iVar3 != 0) {
    param_1 = 0;
    uVar8 = 0;
    do {
      *(int *)(in_ECX[7] + uVar8 * 4) = iVar7;
      iVar7 = iVar7 + *(int *)(in_ECX[3] + 4 + param_1);
      uVar8 = uVar8 + 1;
      uVar4 = FUN_006e9a77();
      param_1 = param_1 + 0xc;
    } while (uVar8 < uVar4);
  }
  return;
}


