// Function: FUN_0054e6a0
// Address: 0054e6a0


undefined4 * __thiscall FUN_0054e6a0(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar10;
  char *pcVar11;
  char *pcVar12;
  int iStack_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  FUN_0054de30(param_2);
  piVar1 = (int *)param_1[0x3c];
  *param_1 = &PTR_LAB_008f91c8;
  param_1[0x1b] = &PTR_LAB_008f91b4;
  param_1[0x47] = &PTR_LAB_008f9180;
  if (piVar1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    iVar4 = FUN_005821a0(4,local_dc,0,local_f8);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "No objects in Kit!");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
  }
  bVar2 = false;
  if ((param_2[0x89] == 0) || (param_2[0x8a] - param_2[0x89] >> 2 == 0)) {
    FUN_008315a0(8);
    bVar2 = true;
  }
  for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x15]) {
    if ((piVar1 != (int *)0x0) &&
       (piVar5 = (int *)(**(code **)(*piVar1 + 8))(DAT_008dcbe8), piVar5 != (int *)0x0)) {
      (**(code **)(*piVar5 + 0x28))(1,0);
      piVar6 = (int *)(**(code **)(*piVar5 + 8))(DAT_008dcc58);
      if (piVar6 != (int *)0x0) {
        iVar4 = (**(code **)(*piVar6 + 0x2c))();
        iStack_fc = iVar4;
        cVar3 = FUN_0054dff0(piVar1,iVar4);
        if (cVar3 != '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
          piVar5 = (int *)piVar5[0x13];
          iVar7 = FUN_005821a0(4,local_f8,0,local_dc);
          pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar5 + 0x14))();
          pcVar12 = " checked KitPart:";
          pcVar11 = " Kit error, index conflic. Two or more weapons use the same item index:";
          pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*param_2 + 0x14))();
          pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                    (iVar7 + 0x40),pbVar9);
          pbVar10 = std::operator<<(pbVar10,pcVar11);
          pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar10,iVar4);
          pbVar10 = std::operator<<(pbVar10,pcVar12);
          std::operator<<(pbVar10,pbVar8);
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
        }
        if (bVar2) {
          FUN_0044d130(&iStack_fc);
        }
      }
    }
  }
  return param_1;
}


