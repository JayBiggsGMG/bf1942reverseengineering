/*
 * Program: BF1942_r.exe
 * Function: FUN_008cf191
 * Entry: 008cf191
 * Naming: address-based
 */


undefined4 FUN_008cf191(float param_1)

{
  undefined4 uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  int in_EDX;
  char *pcVar4;
  float fVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 <= *(float *)(in_ECX + 4)) {
LAB_008cf1b8:
    if (param_1 < *(float *)(in_ECX + 4)) {
      if (param_1 < *(float *)(in_EDX + 4)) goto LAB_008cf29b;
    }
    fVar5 = *(float *)(in_EDX + 4) - *(float *)(in_ECX + 4);
    if (fVar5 <= 0.0) {
      if (0.0 <= fVar5) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"AIPathFinding\\LocalMap.cpp");
        iVar2 = FUN_006018db(2,local_3c,0x1ee,local_20);
        pcVar4 = " Total intersection occurred";
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),DAT_00d38230);
        std::operator<<(pbVar3,pcVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        goto LAB_008cf29b;
      }
      fVar5 = (param_1 - *(float *)(in_EDX + 4)) / -fVar5;
      iVar2 = in_EDX;
    }
    else {
      fVar5 = (param_1 - *(float *)(in_ECX + 4)) / fVar5;
      iVar2 = in_ECX;
      in_ECX = in_EDX;
    }
    FUN_0056e2ef(iVar2,in_ECX,fVar5);
    uVar1 = 1;
  }
  else {
    if (param_1 <= *(float *)(in_EDX + 4)) goto LAB_008cf1b8;
LAB_008cf29b:
    uVar1 = 0;
  }
  return uVar1;
}


