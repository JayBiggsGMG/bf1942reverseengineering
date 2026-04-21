// Function: FUN_00722f80
// Address: 00722f80


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_00722f80(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  char *pcVar7;
  char *pcVar8;
  char cVar9;
  char *pcVar10;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [128]
  ;
  
  if ((*(int *)(param_1 + 0x40) != *(int *)(param_1 + 0x2c)) && (DAT_00a89cd8 != (int *)0x0)) {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,2);
    pcVar7 = (char *)0x0;
    iVar2 = (**(code **)(*DAT_00a89cd8 + 4))();
    if (iVar2 != 0) {
      do {
        piVar1 = DAT_00a89cd8;
        pfVar3 = (float *)(**(code **)(**(int **)(*(int *)(param_1 + 0x40) + 0x28) + 0x10))
                                    (pcVar7,1);
        pcVar10 = pcVar7;
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar1 + 0x18))(pcVar7,&DAT_008c391c);
        pcVar8 = " ";
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           ((basic_ostream<char,struct_std::char_traits<char>_> *)&stack0xffffff74,
                            (int)pcVar7);
        pbVar5 = std::operator<<(pbVar5,pcVar8);
        pbVar5 = std::operator<<(pbVar5,pbVar4);
        pbVar5 = std::operator<<(pbVar5,pcVar10);
        cVar9 = '/';
        pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,*pfVar3)
        ;
        std::operator<<(pbVar6,cVar9);
        pcVar10 = "\n";
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar5,pfVar3[1]);
        std::operator<<(pbVar5,pcVar10);
        pcVar7 = pcVar7 + 1;
        pcVar10 = (char *)(**(code **)(*DAT_00a89cd8 + 4))();
      } while (pcVar7 < pcVar10);
    }
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_80);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_80);
    return param_2;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2,"");
  return param_2;
}


