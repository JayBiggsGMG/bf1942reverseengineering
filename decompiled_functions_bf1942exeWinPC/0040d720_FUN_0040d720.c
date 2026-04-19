// Function: FUN_0040d720
// Address: 0040d720


bool FUN_0040d720(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int iVar8;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var9;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_50 [36];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  iVar4 = *DAT_009a2380;
  uStack_100 = 0;
  iStack_104 = 2;
  uStack_108 = 0;
  pcVar1 = (char *)(**(code **)(*DAT_0095f8d4 + 0x7c))("PreCache.con");
  uVar2 = std::operator+(abStack_1c,pcVar1);
  piVar3 = (int *)(**(code **)(iVar4 + 0xc))(uVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
  if (piVar3 == (int *)0x0) {
    return false;
  }
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_100,2);
  iVar4 = (**(code **)(*DAT_009a9390 + 0x68))();
  p_Var9 = endl_exref;
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&uStack_100,
                           (char *)&PTR_LAB_008c5398);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var9);
  p_Var9 = endl_exref;
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&uStack_100,
                           "Rem PreCache Objects");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var9);
  p_Var9 = endl_exref;
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&uStack_100,
                           (char *)&PTR_LAB_008c5398);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var9);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
            ((basic_ostream<char,struct_std::char_traits<char>_> *)&uStack_100,endl_exref);
  p_Var9 = endl_exref;
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&uStack_100,
                           "Object.active __BF_NONE__");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var9);
  iStack_104 = **(int **)(iVar4 + 4);
  if ((int *)iStack_104 != *(int **)(iVar4 + 4)) {
    do {
      p_Var9 = *(_func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
                 **)(iStack_104 + 0xc);
      piVar6 = (int *)(**(code **)(*DAT_0097d768 + 0x1c))();
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar6 + 0x14))(endl_exref);
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&uStack_100,
                               "Object.create ");
      pbVar5 = std::operator<<(pbVar5,pbVar7);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var9);
      p_Var9 = endl_exref;
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&uStack_100,
                               "Object.delete");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var9);
      FUN_00742f70();
    } while (iStack_104 != *(int *)(iVar4 + 4));
  }
  p_Var9 = endl_exref;
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&uStack_100,
                           "Object.active __BF_NONE__");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var9);
  iVar4 = std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
              )&uStack_100);
  uVar2 = *(undefined4 *)(iVar4 + 0x14);
  iVar4 = std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
              )&uStack_100);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    iVar4 = iVar4 + 4;
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
  }
  iVar8 = std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
              )&uStack_100);
  iVar8 = *(int *)(iVar8 + 0x14);
  iVar4 = (**(code **)(*piVar3 + 0x10))(iVar4,uVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_6c);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      *)&uStack_108);
  (**(code **)(*piVar3 + 4))();
  return iVar4 == iVar8;
}


