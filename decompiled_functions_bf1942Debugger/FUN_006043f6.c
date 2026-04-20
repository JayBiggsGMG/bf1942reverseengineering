/*
 * Program: BF1942_r.exe
 * Function: FUN_006043f6
 * Entry: 006043f6
 * Naming: address-based
 */


void FUN_006043f6(float *param_1,undefined4 param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  float10 fVar3;
  double dVar4;
  float fVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  dVar4 = fabs((double)*param_1);
  if (((1.0 < dVar4) || (dVar4 = fabs((double)param_1[1]), 1.0 < dVar4)) ||
     (dVar4 = fabs((double)param_1[2]), 1.0 < dVar4)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\engine\\io\\BitStream.inl");
    iVar1 = FUN_006018db(0,local_3c,0x363,local_20);
    fVar5 = param_1[3];
    pcVar6 = "/";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "quat values out of range (not normalized? ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar5);
    std::operator<<(pbVar2,pcVar6);
    thunk_FUN_0043ce59();
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    fVar3 = (float10)FUN_006040b8();
    FUN_00603ab1();
    fVar5 = 1.0 / (float)fVar3;
    FUN_006040ee(fVar5 * *param_1,param_2);
    FUN_006040ee(fVar5 * param_1[1],param_2);
    fVar5 = fVar5 * param_1[2];
  }
  else {
    FUN_00603ab1();
    FUN_006040ee(*param_1,param_2);
    FUN_006040ee(param_1[1],param_2);
    fVar5 = param_1[2];
  }
  FUN_006040ee(fVar5,param_2);
  return;
}


