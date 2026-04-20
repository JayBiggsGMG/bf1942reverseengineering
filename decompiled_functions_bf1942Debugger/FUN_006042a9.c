/*
 * Program: BF1942_r.exe
 * Function: FUN_006042a9
 * Entry: 006042a9
 * Naming: address-based
 */


void FUN_006042a9(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  float10 fVar3;
  float fVar4;
  char *pcVar5;
  float fVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  float local_8;
  
  fVar3 = (float10)FUN_006038ea(param_1[1],*param_1);
  local_8 = (float)fVar3;
  fVar3 = (float10)thunk_FUN_0049a0a8(param_1[2]);
  fVar6 = (float)fVar3;
  fVar3 = (float10)thunk_FUN_004273cc(local_8);
  if ((fVar3 <= (float10)3.1415927) &&
     (fVar3 = (float10)thunk_FUN_004273cc(fVar6), fVar3 <= (float10)3.1415927)) {
    FUN_006040ee(local_8 / 3.1415927,param_2);
    FUN_006040ee(fVar6 / 3.1415927,param_2);
    return;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"c:\\sandbox\\bf1942-head\\engine\\io\\BitStream.inl");
  iVar1 = FUN_006018db(0,local_24,0x124,local_40);
  pcVar5 = " theta: ";
  fVar4 = local_8;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "writeNormalVector value out of range phi > PI || theta > PI: phi ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar4);
  pbVar2 = std::operator<<(pbVar2,pcVar5);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar6);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  *(undefined1 *)(in_ECX + 0x20) = 1;
  *(undefined4 *)(in_ECX + 0x24) = 4;
  return;
}


