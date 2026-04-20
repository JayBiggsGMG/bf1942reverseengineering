/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042b137
 * Entry: 0040a7db
 * Naming: address-based
 */


bool thunk_FUN_0042b137(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int iVar7;
  bool bVar8;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a8 [28];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_8c [128];
  int *piStack_c;
  int iStack_8;
  
  iVar3 = *DAT_00c4d2a0;
  pcVar1 = (char *)(**(code **)(*DAT_00c06104 + 0x7c))("PreCache.con",0,2,0);
  uVar2 = std::operator+(abStack_fc,pcVar1);
  piStack_c = (int *)(**(code **)(iVar3 + 0xc))(uVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc);
  if (piStack_c == (int *)0x0) {
    bVar8 = false;
  }
  else {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_8c,2);
    iVar3 = (**(code **)(*DAT_00c54380 + 0x68))();
    p_Var9 = endl_exref;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_8c,"Rem")
    ;
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var9);
    p_Var9 = endl_exref;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_8c,
                             "Rem PreCache Objects");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var9);
    p_Var9 = endl_exref;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_8c,"Rem")
    ;
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var9);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
              ((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_8c,endl_exref);
    p_Var9 = endl_exref;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_8c,
                             "Object.active __BF_NONE__");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var9);
    iStack_8 = **(int **)(iVar3 + 4);
    if ((int *)iStack_8 != *(int **)(iVar3 + 4)) {
      do {
        p_Var9 = *(_func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
                   **)(iStack_8 + 0xc);
        piVar5 = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))();
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar5 + 0x14))(endl_exref);
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_8c,
                                 "Object.create ");
        pbVar4 = std::operator<<(pbVar4,pbVar6);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var9);
        p_Var9 = endl_exref;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_8c,
                                 "Object.delete");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var9);
        thunk_FUN_00429264();
      } while (iStack_8 != *(int *)(iVar3 + 4));
    }
    p_Var9 = endl_exref;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_8c,
                             "Object.active __BF_NONE__");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var9);
    iVar3 = std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(abStack_8c);
    iStack_8 = *(undefined4 *)(iVar3 + 0x14);
    iVar3 = std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(abStack_8c);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    iVar7 = std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(abStack_8c);
    piVar5 = piStack_c;
    iVar7 = *(int *)(iVar7 + 0x14);
    iVar3 = (**(code **)(*piStack_c + 0x10))(iVar3,iStack_8);
    bVar8 = iVar3 == iVar7;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c4);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(abStack_8c);
    (**(code **)(*piVar5 + 4))();
  }
  return bVar8;
}


