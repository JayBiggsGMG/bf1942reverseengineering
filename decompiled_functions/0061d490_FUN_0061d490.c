// Function: FUN_0061d490
// Address: 0061d490


bool __fastcall
FUN_0061d490(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  bool bVar7;
  ushort uVar8;
  double dVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_4,"");
  if (*(int *)(param_1 + 0x14) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_4,"Error: Syntax error in expression!");
    return false;
  }
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_1);
  dVar9 = atof(pcVar4);
  fVar1 = (float)dVar9;
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_1);
  iVar5 = atoi(pcVar4);
  bVar7 = iVar5 != 0;
  if (*(int *)(param_2 + 0x14) == 0) {
    return bVar7;
  }
  bVar3 = std::operator==(param_1,"!");
  if (((bVar3) || (bVar3 = std::operator==(param_1,"not"), bVar3)) &&
     (*(int *)(param_3 + 0x14) == 0)) {
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_2);
    iVar5 = atoi(pcVar4);
    return iVar5 == 0;
  }
  if (*(int *)(param_2 + 0x14) != 0) {
    if (*(int *)(param_3 + 0x14) == 0) goto LAB_0061d570;
    if (*(int *)(param_2 + 0x14) != 0) goto LAB_0061d58b;
  }
  if (*(int *)(param_3 + 0x14) == 0) {
LAB_0061d58b:
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_3);
    dVar9 = atof(pcVar4);
    fVar2 = (float)dVar9;
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_3);
    iVar5 = atoi(pcVar4);
    bVar3 = std::operator==(param_2,"=");
    if (((bVar3) || (bVar3 = std::operator==(param_2,"=="), bVar3)) ||
       (bVar3 = std::operator==(param_2,"equals"), bVar3)) {
      bVar7 = std::operator==(param_1,param_3);
      return bVar7;
    }
    bVar3 = std::operator==(param_2,"!=");
    if ((bVar3) || (bVar3 = std::operator==(param_2,"notEquals"), bVar3)) {
      bVar7 = std::operator!=(param_1,param_3);
      return bVar7;
    }
    bVar3 = std::operator==(param_2,">");
    if ((bVar3) || (bVar3 = std::operator==(param_2,"greaterThan"), bVar3)) {
      uVar8 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(fVar1 == fVar2) << 0xe;
    }
    else {
      bVar3 = std::operator==(param_2,">=");
      if ((!bVar3) && (bVar3 = std::operator==(param_2,"greaterOrEqualThan"), !bVar3)) {
        bVar3 = std::operator==(param_2,"<");
        if ((bVar3) || (bVar3 = std::operator==(param_2,"lessThan"), bVar3)) {
          if (fVar2 <= fVar1) {
            return false;
          }
          return true;
        }
        bVar3 = std::operator==(param_2,"<=");
        if ((bVar3) || (bVar3 = std::operator==(param_2,"lessOrEqualThan"), bVar3)) {
          if (fVar1 < fVar2 == (fVar1 == fVar2)) {
            return false;
          }
          return true;
        }
        bVar3 = std::operator==(param_2,"&");
        if ((bVar3) ||
           ((bVar3 = std::operator==(param_2,"&&"), bVar3 ||
            (bVar3 = std::operator==(param_2,"and"), bVar3)))) {
          if (!bVar7) {
            return false;
          }
          if (iVar5 == 0) {
            return false;
          }
          return true;
        }
        bVar3 = std::operator==(param_2,"|");
        if ((!bVar3) &&
           ((bVar3 = std::operator==(param_2,"||"), !bVar3 &&
            (bVar3 = std::operator==(param_2,"or"), !bVar3)))) {
          pcVar4 = (char *)std::operator+((char *)local_1c,
                                          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                           *)"Error: Unknown operand in expression \"");
          pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(local_38,pcVar4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(param_4,pbVar6);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return false;
        }
        if (bVar7) {
          return true;
        }
        if (iVar5 == 0) {
          return false;
        }
        return true;
      }
      uVar8 = (ushort)(fVar1 < fVar2) << 8;
    }
    if (uVar8 != 0) {
      return false;
    }
    return true;
  }
LAB_0061d570:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_4,"Error: Syntax error in expression!");
  return false;
}


