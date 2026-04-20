/*
 * Program: BF1942_r.exe
 * Function: FUN_007f8999
 * Entry: 007f8999
 * Naming: address-based
 */


undefined1 FUN_007f8999(int param_1)

{
  undefined1 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int in_ECX;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  undefined1 *puVar14;
  char *pcVar15;
  char *pcVar16;
  undefined1 *puVar17;
  char *pcVar18;
  undefined *puVar19;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3ec [136]
  ;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_364 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_35c [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2dc [136]
  ;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_254 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_24c [128];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1cc [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_1c4 [128];
  undefined1 local_144 [52];
  undefined1 local_110 [28];
  undefined1 local_f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1cc,3);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_364,3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  FUN_007f870b();
  iVar5 = in_ECX + param_1 * 0xc;
  iVar11 = 0;
  if (*(int *)(iVar5 + -4) == 0) {
    uVar1 = 0;
  }
  else {
    local_10 = iVar5 + -0xc;
    if (*(int **)(iVar5 + -8) != (int *)0x0) {
      iVar11 = **(int **)(iVar5 + -8);
    }
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*DAT_00c06104 + 0xf0))(local_30,param_1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_68,pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    pcVar18 = " ";
    pcVar16 = " ";
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (iVar11 + 0x3c);
    local_c = iVar11 + 0x30;
    pcVar15 = " ";
    local_8 = iVar11 + 0x24;
    pcVar13 = " ";
    local_14 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar11 + 8);
    pcVar12 = " ";
    iVar5 = param_1;
    pbVar3 = std::operator<<(local_1c4,local_14);
    std::operator<<(pbVar3,pcVar12);
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
    std::operator<<(pbVar3,pcVar13);
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
    pbVar3 = std::operator<<(pbVar3,pcVar15);
    pbVar3 = std::operator<<(pbVar3,pbVar2);
    pbVar3 = std::operator<<(pbVar3,pcVar16);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar5);
    std::operator<<(pbVar3,pcVar18);
    pcVar12 = " ";
    pbVar3 = std::operator<<(local_1c4,local_68);
    std::operator<<(pbVar3,pcVar12);
    std::operator<<(local_1c4,
                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (iVar11 + 0x58));
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2dc,3);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3ec,3);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_254,3);
    thunk_FUN_0043ce59();
    thunk_FUN_0043ce59();
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(local_24c,param_1);
    FUN_007f847d(local_14);
    FUN_007f894f();
    uVar4 = (**(code **)(*DAT_00d34a3c + 4))();
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(local_35c,uVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"AI\\BotPlacementManager.cpp");
    iVar5 = FUN_006018db(0,local_4c,0x7e,local_30);
    pcVar12 = "\'.";
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
             ::str(local_1cc);
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             " Trying to run \'ai/spawnBot ");
    pbVar3 = std::operator<<(pbVar3,pbVar2);
    std::operator<<(pbVar3,pcVar12);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"ai/spawnBot");
    iVar5 = *DAT_00c54414;
    puVar19 = &DAT_00c5441c;
    pbVar2 = local_4c;
    puVar17 = local_f4;
    uVar6 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_364);
    uVar7 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_254);
    puVar14 = local_110;
    uVar8 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_3ec);
    uVar9 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_2dc);
    uVar1 = (**(code **)(iVar5 + 0x20))
                      (local_30,local_144,uVar9,uVar8,puVar14,uVar7,uVar6,puVar17,pbVar2,puVar19);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    piVar10 = (int *)(**(code **)(*DAT_00d34a3c + 0x24))();
    if (piVar10 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      (**(code **)(*piVar10 + 0xc0))(local_68);
    }
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_254);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_3ec);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_2dc);
  }
  FUN_007f845f();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_364);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_1cc);
  return uVar1;
}


