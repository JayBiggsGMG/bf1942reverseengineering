/*
 * Program: BF1942_r.exe
 * Function: FUN_006d813b
 * Entry: 006d813b
 * Naming: address-based
 */


void FUN_006d813b(undefined4 param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_2 == (int *)0x0) {
    FUN_006d7968(param_1,0);
  }
  else {
    iVar3 = (**(code **)(*param_2 + 0xc))();
    if (iVar3 == -0x1444e705) {
      piVar1 = *(int **)(in_ECX + 0x24);
      if (8 < (uint)piVar1[5]) {
        if (((char)piVar1[0x32] == '\0') && (cVar2 = (**(code **)(*piVar1 + 0xac))(), cVar2 == '\0')
           ) {
          return;
        }
        FUN_006d699e(param_1,param_2);
      }
    }
    else {
      iVar3 = (**(code **)(*param_2 + 0xc))();
      if (iVar3 == -0x20797205) {
        FUN_006d6bc7(param_1,param_2);
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"c:\\sandbox\\bf1942-head\\engine\\geombase\\StandardMeshBase.inl");
        iVar3 = FUN_006018db(4,local_3c,0x510,local_20);
        pcVar6 = " Context not implemented";
        uVar4 = (**(code **)(*param_2 + 0xc))();
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                            uVar4);
        std::operator<<(pbVar5,pcVar6);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
    }
  }
  return;
}


