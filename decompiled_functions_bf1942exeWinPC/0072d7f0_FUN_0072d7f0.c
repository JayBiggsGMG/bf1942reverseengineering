// Function: FUN_0072d7f0
// Address: 0072d7f0


undefined4 __thiscall FUN_0072d7f0(int param_1,undefined4 param_2)

{
  int *piVar1;
  float *pfVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var8;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_80 [128];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
  for (piVar1 = *(int **)(param_1 + 0x14); piVar1 != *(int **)(param_1 + 0x18); piVar1 = piVar1 + 1)
  {
    iVar5 = *piVar1;
    if (iVar5 != 0) {
      pfVar2 = (float *)FUN_00406a20();
      pcVar7 = " ";
      pbVar3 = std::operator<<(local_80,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)(iVar5 + 0x14));
      pbVar3 = std::operator<<(pbVar3,pcVar7);
      cVar6 = '/';
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,*pfVar2);
      std::operator<<(pbVar4,cVar6);
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,pfVar2[1])
      ;
      pfVar2 = (float *)FUN_005b7b30();
      pbVar3 = std::operator<<(pbVar3," ");
      cVar6 = '/';
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,*pfVar2);
      std::operator<<(pbVar4,cVar6);
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,pfVar2[1])
      ;
      p_Var8 = endl_exref;
      iVar5 = FUN_0040fab0();
      pbVar3 = std::operator<<(pbVar3," ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar5);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var8);
    }
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_88);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_88);
  return param_2;
}


