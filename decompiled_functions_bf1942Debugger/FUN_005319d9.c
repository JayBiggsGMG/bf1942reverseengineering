/*
 * Program: BF1942_r.exe
 * Function: FUN_005319d9
 * Entry: 005319d9
 * Naming: address-based
 */


void FUN_005319d9(void)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  char *pcVar5;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_cc [136];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"track");
  piVar1 = (int *)(**(code **)(*DAT_00c285d4 + 0x10))(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  if (piVar1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,"No Track");
  }
  else {
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x34))();
    local_c = pfVar2[1];
    local_10 = *pfVar2;
    local_8 = pfVar2[2];
    piVar1 = (int *)FUN_0057b8a4();
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc,3);
    iVar3 = (**(code **)(*piVar1 + 0x1c))();
    local_1c = local_10 + *(float *)(iVar3 + 0xc);
    local_18 = local_c + *(float *)(iVar3 + 0x10);
    local_14 = local_8 + *(float *)(iVar3 + 0x14);
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x1c))();
    local_28 = local_10 + *pfVar2;
    pcVar5 = " ";
    local_24 = local_c + pfVar2[1];
    local_20 = local_8 + pfVar2[2];
    pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
    std::operator<<(pbVar4,pcVar5);
    thunk_FUN_0043ce59();
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_cc);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_cc);
  }
  return;
}


