// Function: FUN_004c2dc0
// Address: 004c2dc0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_004c2dc0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar12;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar13;
  char cVar14;
  char *pcVar15;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a8 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [24];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_8c [8];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_84 [132];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4,"track");
  piVar9 = (int *)(**(code **)(*DAT_0097d764 + 0x10))(local_a4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a8);
  if (piVar9 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"No Track")
    ;
    return param_1;
  }
  pfVar10 = (float *)(**(code **)(*piVar9 + 0x34))();
  fVar1 = pfVar10[1];
  fVar8 = *pfVar10;
  fVar2 = pfVar10[2];
  piVar9 = (int *)FUN_00509020();
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_8c,3);
  iVar11 = (**(code **)(*piVar9 + 0x1c))();
  fVar3 = *(float *)(iVar11 + 0xc);
  fVar4 = *(float *)(iVar11 + 0x10);
  fVar5 = *(float *)(iVar11 + 0x14);
  pfVar10 = (float *)(**(code **)(*piVar9 + 0x1c))();
  cVar14 = '/';
  fVar6 = pfVar10[1];
  fVar7 = pfVar10[2];
  pbVar12 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                      (abStack_84,fVar8 + *pfVar10);
  std::operator<<(pbVar12,cVar14);
  cVar14 = '/';
  pbVar12 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                      (abStack_84,fVar1 + fVar6);
  std::operator<<(pbVar12,cVar14);
  pcVar15 = " ";
  pbVar12 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                      (abStack_84,fVar2 + fVar7);
  pbVar12 = std::operator<<(pbVar12,pcVar15);
  cVar14 = '/';
  pbVar13 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                      (pbVar12,fVar8 + fVar3);
  std::operator<<(pbVar13,cVar14);
  cVar14 = '/';
  pbVar13 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                      (pbVar12,fVar1 + fVar4);
  std::operator<<(pbVar13,cVar14);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar12,fVar2 + fVar5);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (abStack_8c);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_8c);
  return param_1;
}


