/*
 * Program: BF1942_r.exe
 * Function: FUN_0075e734
 * Entry: 0075e734
 * Naming: address-based
 */


float10 FUN_0075e734(float param_1)

{
  ushort uVar1;
  int iVar2;
  int *in_ECX;
  float10 fVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar1 = (ushort)(param_1 < 0.0) << 8 | (ushort)NAN(param_1) << 10;
  if ((char)in_ECX[6] == '\0') {
    if ((param_1 < 0.0) ||
       (fVar3 = (float10)(**(code **)(*in_ECX + 0x14))(), fVar3 < (float10)param_1)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\GeomBase\\BSpline.cpp");
      iVar2 = FUN_006018db(3,local_3c,0x25b,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "BSpline::getValidUniformParameter() parameter out of range");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
  }
  else {
    while (iVar2 = *in_ECX, (POPCOUNT((char)(uVar1 >> 8)) & 1U) != 0) {
      fVar3 = (float10)(**(code **)(iVar2 + 0x14))();
      fVar3 = fVar3 + (float10)param_1;
      param_1 = (float)fVar3;
      uVar1 = (ushort)(fVar3 < (float10)0.0) << 8 | (ushort)(NAN(fVar3) || NAN((float10)0.0)) << 10;
    }
    for (; fVar3 = (float10)(**(code **)(iVar2 + 0x14))(), fVar3 < (float10)param_1;
        param_1 = (float)((float10)param_1 - fVar3)) {
      fVar3 = (float10)(**(code **)(*in_ECX + 0x14))();
      iVar2 = *in_ECX;
    }
  }
  return (float10)param_1;
}


