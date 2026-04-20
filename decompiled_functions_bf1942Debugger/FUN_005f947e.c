/*
 * Program: BF1942_r.exe
 * Function: FUN_005f947e
 * Entry: 005f947e
 * Naming: address-based
 */


void FUN_005f947e(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  float10 fVar2;
  float10 fVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (0.0 < (float)in_ECX[0xe]) {
    if ((float)in_ECX[0xf] < 1e-05) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\WorldPhysics\\PointPhysicsNode.cpp");
      iVar1 = FUN_006018db(4,local_3c,0x97,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Mass 0 when calculating drag.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    fVar2 = (float10)(**(code **)(*in_ECX + 0x1c))();
    fVar3 = (float10)(float)in_ECX[0x11] / fVar2;
    if ((float10)1.0 < fVar3) {
      fVar3 = (float10)1;
    }
    FUN_005f91ff((float)fVar2,(float)(fVar3 * (float10)25.0 + ((float10)1 - fVar3)));
  }
  FUN_005f92cc(param_1);
  fVar3 = (float10)(**(code **)(*DAT_00c285e0 + 0x14))();
  in_ECX[8] = (int)(float)(fVar3 * (float10)(float)in_ECX[0x10] + (float10)(float)in_ECX[8]);
  return;
}


