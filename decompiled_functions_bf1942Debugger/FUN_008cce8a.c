/*
 * Program: BF1942_r.exe
 * Function: FUN_008cce8a
 * Entry: 008cce8a
 * Naming: address-based
 */


void FUN_008cce8a(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  
  iVar4 = param_3;
  iVar7 = param_4;
  iVar6 = param_2;
  if (param_3 < param_1) {
    param_3 = param_1;
    param_1 = iVar4;
    iVar7 = param_2;
    iVar6 = param_4;
  }
  iVar4 = iVar7 - iVar6;
  if ((param_3 == param_1) && (iVar4 == 0)) {
    FUN_008cb84d(param_1,iVar6);
    return;
  }
  param_2 = 1;
  iVar3 = abs(iVar4);
  if (param_3 - param_1 < iVar3) {
    iVar5 = param_3;
    param_4 = param_1;
    if (iVar4 < 0) {
      iVar3 = -iVar6;
      param_2 = 3;
      param_3 = -iVar7;
    }
    else {
      param_2 = 4;
      iVar3 = iVar6;
      param_3 = iVar7;
    }
  }
  else {
    iVar3 = param_1;
    iVar5 = iVar7;
    param_4 = iVar6;
    if (iVar4 < 0) {
      param_2 = 2;
      iVar5 = -iVar7;
      param_4 = -iVar6;
    }
  }
  iVar5 = iVar5 - param_4;
  iVar4 = param_3 - iVar3;
  fVar1 = (float)iVar5 / (float)iVar4;
  if (fVar1 < 1.0 == (fVar1 == 1.0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"(float(dy) / float(dx)) <= 1.0f");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,".\\AIUtils/Bresenham.h");
    FUN_006018db(3,local_2c,0x75,local_48);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  if (fVar1 < 0.0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"(float(dy) / float(dx)) >= 0.0f");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,".\\AIUtils/Bresenham.h");
    FUN_006018db(3,local_48,0x76,local_2c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  local_10 = iVar5 * 2;
  param_1 = local_10 - iVar4;
  local_c = (iVar5 - iVar4) * 2;
  iVar4 = iVar3;
  iVar7 = param_4;
  if (param_2 != 1) {
    if (param_2 == 2) {
      iVar7 = -param_4;
    }
    else {
      iVar4 = param_4;
      if (param_2 == 3) {
        iVar7 = -iVar3;
      }
      else {
        iVar7 = iVar3;
        if (param_2 != 4) goto LAB_008cd04b;
      }
    }
  }
  cVar2 = FUN_008cb84d(iVar4,iVar7);
  if (cVar2 == '\0') {
    return;
  }
LAB_008cd04b:
  if (iVar3 < param_3) {
    iVar7 = -param_4;
    iVar4 = -iVar3;
    do {
      iVar6 = local_10;
      if (0 < param_1) {
        param_4 = param_4 + 1;
        iVar7 = iVar7 + -1;
        iVar6 = local_c;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
      param_1 = param_1 + iVar6;
      iVar6 = iVar3;
      iVar5 = param_4;
    } while ((((((param_2 != 1) && (iVar5 = iVar7, param_2 != 2)) &&
               (iVar6 = param_4, iVar5 = iVar4, param_2 != 3)) && (iVar5 = iVar3, param_2 != 4)) ||
             (cVar2 = FUN_008cb84d(iVar6,iVar5), cVar2 != '\0')) && (iVar3 < param_3));
  }
  return;
}


