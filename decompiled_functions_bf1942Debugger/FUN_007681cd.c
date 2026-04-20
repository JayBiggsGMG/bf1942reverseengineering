/*
 * Program: BF1942_r.exe
 * Function: FUN_007681cd
 * Entry: 007681cd
 * Naming: address-based
 */


void FUN_007681cd(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  ushort *in_ECX;
  int iVar3;
  float10 fVar4;
  char *pcVar5;
  ushort uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((int)(uint)*in_ECX <= param_2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"frame < mNoFrames");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\BoneAnimation\\CompressedAnimation.cpp");
    iVar1 = FUN_006018db(3,local_3c,0x11,local_20);
    uVar6 = *in_ECX;
    pcVar5 = " of an animation with ";
    iVar3 = param_2;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "Trying to play frame number ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
    pbVar2 = std::operator<<(pbVar2,pcVar5);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar3 = 0;
  do {
    fVar4 = (float10)FUN_00768138(param_1,param_2,iVar3);
    *(float *)(param_3 + iVar3 * 4) = (float)fVar4;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  fVar4 = (float10)FUN_00768138(param_1,param_2,3);
  *(float *)(param_3 + 0xc) = (float)fVar4;
  return;
}


