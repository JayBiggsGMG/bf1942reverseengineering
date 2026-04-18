// Function: FUN_00744f90
// Address: 00744f90


void __fastcall FUN_00744f90(float *param_1,float *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  iVar5 = (**(code **)(*param_3 + 0x9c))();
  if (iVar5 == 3) {
    *param_2 = 0.0;
    param_2[1] = -0.7;
    param_2[2] = 0.0;
  }
  else {
    iVar5 = (**(code **)(*param_3 + 0x9c))();
    if (iVar5 != 2) {
      iVar5 = (**(code **)(*param_3 + 0x9c))();
      if (iVar5 != 1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
        iVar5 = FUN_005821a0(4,abStack_f8,0,abStack_dc);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                        "Unknown pose");
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
        goto LAB_00745054;
      }
    }
    *param_2 = 0.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
  }
LAB_00745054:
  pfVar6 = (float *)(**(code **)(*param_3 + 0x18))();
  fVar1 = pfVar6[1];
  fVar2 = param_2[1];
  fVar3 = pfVar6[2];
  fVar4 = param_2[2];
  *param_1 = *pfVar6 + *param_2;
  param_1[2] = fVar3 + fVar4;
  param_1[1] = fVar1 + fVar2;
  return;
}


