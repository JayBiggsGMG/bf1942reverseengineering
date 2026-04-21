// Function: FUN_004ac7d0
// Address: 004ac7d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004ac7d0(float param_1,float param_2,float param_3,undefined4 param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int local_138;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  if ((_DAT_0097cbe0 & 1) == 0) {
    _DAT_0097cbe0 = _DAT_0097cbe0 | 1;
    _DAT_0097cbdc = 0x759dc150;
  }
  iVar5 = FUN_004f6ca0();
  if (iVar5 == 2) {
    local_138 = 0;
    pfVar7 = (float *)&DAT_00958100;
    do {
      fVar2 = *pfVar7;
      fVar1 = pfVar7[1];
      fVar3 = pfVar7[-1];
      pfVar6 = (float *)(**(code **)(*param_5 + 0x34))();
      cVar4 = FUN_004ac590(param_1,param_2,param_3,(fVar3 + *pfVar6) - param_1,
                           (fVar2 + pfVar6[1]) - param_2,(fVar1 + pfVar6[2]) - param_3);
      if (cVar4 != '\0') {
        local_138 = local_138 + 1;
      }
      pfVar7 = pfVar7 + 3;
    } while ((int)pfVar7 < 0x958124);
    return (float10)local_138 * (float10)_DAT_008dbe40;
  }
  iVar5 = FUN_004f6ca0();
  if (iVar5 == 1) {
    local_138 = 0;
    pfVar7 = (float *)&DAT_00958094;
    do {
      fVar2 = *pfVar7;
      fVar1 = pfVar7[1];
      fVar3 = pfVar7[-1];
      pfVar6 = (float *)(**(code **)(*param_5 + 0x34))();
      cVar4 = FUN_004ac590(param_1,param_2,param_3,(fVar3 + *pfVar6) - param_1,
                           (fVar2 + pfVar6[1]) - param_2,(fVar1 + pfVar6[2]) - param_3);
      if (cVar4 != '\0') {
        local_138 = local_138 + 1;
      }
      pfVar7 = pfVar7 + 3;
    } while ((int)pfVar7 < 0x958100);
    return (float10)local_138 * (float10)_DAT_008dbe3c;
  }
  iVar5 = FUN_004f6ca0();
  if (iVar5 == 0) {
    pfVar7 = (float *)&DAT_00958024;
    local_138 = 0;
    do {
      fVar2 = *pfVar7;
      fVar1 = pfVar7[1];
      fVar3 = pfVar7[-1];
      pfVar6 = (float *)(**(code **)(*param_5 + 0x34))();
      cVar4 = FUN_004ac590(param_1,param_2,param_3,(fVar3 + *pfVar6) - param_1,
                           (fVar2 + pfVar6[1]) - param_2,(fVar1 + pfVar6[2]) - param_3);
      if (cVar4 != '\0') {
        local_138 = local_138 + 1;
      }
      pfVar7 = pfVar7 + 3;
    } while ((int)pfVar7 < 0x958090);
    return (float10)local_138 * (float10)_DAT_008dbe38;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
  iVar5 = FUN_005821a0(4,local_f8,0,local_dc);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                  "Unknown pose");
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
  return (float10)_DAT_008c41ac;
}


