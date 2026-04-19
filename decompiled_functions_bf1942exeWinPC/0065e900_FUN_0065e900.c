// Function: FUN_0065e900
// Address: 0065e900


bool __thiscall FUN_0065e900(int param_1,int *param_2)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  char *pcVar6;
  float fVar7;
  char *pcVar8;
  float fVar9;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var10;
  int iVar11;
  undefined4 local_a4;
  float *local_a0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [20];
  int local_88 [2];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [128]
  ;
  
  if ((*(int *)(param_1 + 0x1c) != 0) &&
     ((*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0xc != 0)) {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,2);
    p_Var10 = endl_exref;
    pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                             "toolBenchmark.setActive 1");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var10);
    iVar4 = *(int *)(param_1 + 0x1c);
    if (iVar4 != *(int *)(param_1 + 0x20)) {
      pfVar2 = (float *)FUN_0040caf0(2);
      local_a0 = (float *)FUN_0040caf0(1);
      pfVar3 = (float *)FUN_0040caf0(0);
      do {
        local_a4 = *(undefined4 *)(iVar4 + 8);
        fVar9 = *pfVar2;
        fVar7 = *local_a0;
        fVar5 = *pfVar3;
        pcVar8 = "/";
        pcVar6 = "/";
        p_Var10 = endl_exref;
        pbVar1 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                                 "toolBenchmark.addSplinePoint ");
        pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar5);
        pbVar1 = std::operator<<(pbVar1,pcVar6);
        pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar7);
        pbVar1 = std::operator<<(pbVar1,pcVar8);
        pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar9);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var10);
        iVar4 = iVar4 + 0xc;
      } while (iVar4 != *(int *)(param_1 + 0x20));
    }
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_80);
    iVar4 = *param_2;
    iVar11 = local_88[0];
    pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_9c);
    iVar4 = (**(code **)(iVar4 + 0x10))(pcVar6,iVar11);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_a4);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)local_88);
    return iVar4 == local_88[0];
  }
  return false;
}


