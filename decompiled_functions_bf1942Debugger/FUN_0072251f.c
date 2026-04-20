/*
 * Program: BF1942_r.exe
 * Function: FUN_0072251f
 * Entry: 0072251f
 * Naming: address-based
 */


bool FUN_0072251f(int *param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  bool bVar3;
  float fVar4;
  char *pcVar5;
  float fVar6;
  char *pcVar7;
  float fVar8;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var9;
  int iVar10;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b4 [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [20];
  int local_20;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  float *local_8;
  
  local_c = in_ECX;
  iVar1 = FUN_00574c54();
  if (iVar1 == 0) {
    bVar3 = false;
  }
  else {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4,2);
    p_Var9 = endl_exref;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_b4,
                             "toolBenchmark.setActive 1");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
    local_8 = *(float **)(in_ECX + 0x1c);
    if (local_8 != *(float **)(in_ECX + 0x20)) {
      do {
        fVar4 = *local_8;
        fVar6 = local_8[1];
        fVar8 = local_8[2];
        pcVar7 = "/";
        pcVar5 = "/";
        p_Var9 = endl_exref;
        local_18 = fVar4;
        local_14 = fVar6;
        local_10 = fVar8;
        pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_b4,
                                 "toolBenchmark.addSplinePoint ");
        pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar4);
        pbVar2 = std::operator<<(pbVar2,pcVar5);
        pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar6);
        pbVar2 = std::operator<<(pbVar2,pcVar7);
        pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar8);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var9);
        local_8 = local_8 + 3;
      } while (local_8 != *(float **)(local_c + 0x20));
    }
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_b4);
    iVar1 = *param_1;
    iVar10 = local_20;
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_34);
    iVar1 = (**(code **)(iVar1 + 0x10))(pcVar5,iVar10);
    bVar3 = iVar1 == local_20;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_b4);
  }
  return bVar3;
}


