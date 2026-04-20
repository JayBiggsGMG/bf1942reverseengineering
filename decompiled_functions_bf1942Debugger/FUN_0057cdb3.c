/*
 * Program: BF1942_r.exe
 * Function: FUN_0057cdb3
 * Entry: 0057cdb3
 * Naming: address-based
 */


float10 FUN_0057cdb3(float param_1,float param_2)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  double dVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  float local_c;
  int local_8;
  
  if (*(float *)(in_ECX + 0x124) <= 0.0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"mTimeToLive > 0.0f");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Engine\\WorldObjTemplFx\\Emitter.cpp");
    iVar2 = FUN_006018db(3,local_28,0x6b,local_44);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "zero timetolive");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  fVar1 = param_1;
  if (1.1920929e-07 <= *(float *)((int)param_1 + 500)) {
    param_2 = param_2 / *(float *)((int)param_1 + 500);
  }
  else {
    param_2 = 1.0;
  }
  FUN_0057be0a(*(float *)(in_ECX + 0x128) / *(float *)(in_ECX + 0x124),&local_8,&param_1);
  local_c = *(float *)(DAT_00c1c248 + 0x4cc);
  param_1 = param_1 * *(float *)((int)fVar1 + 0x240 + local_8 * 4) +
            (1.0 - param_1) * *(float *)((int)fVar1 + 0x23c + local_8 * 4);
  fVar3 = (float10)FUN_0056894c();
  fVar3 = fVar3 * (float10)param_1 * (float10)local_c * (float10)param_2;
  param_1 = (float)fVar3;
  iVar2 = _finite((double)fVar3);
  if (iVar2 == 0) {
    param_1 = 100.0;
  }
  dVar4 = fabs((double)param_1);
  if (1.1920928955078125e-07 <= dVar4) {
    dVar4 = fabs((double)(1.0 / param_1));
    fVar3 = (float10)dVar4;
  }
  else {
    fVar3 = (float10)100.0;
  }
  return fVar3;
}


