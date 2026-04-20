/*
 * Program: BF1942_r.exe
 * Function: FUN_00837783
 * Entry: 00837783
 * Naming: address-based
 */


void FUN_00837783(int *param_1,float param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  float10 fVar4;
  float10 fVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  float local_8;
  
  uVar1 = (**(code **)(*param_1 + 0xcc))();
  piVar2 = (int *)FUN_007f13a4(uVar1);
  if (piVar2 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"info");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AIBot\\BotMain.cpp");
    FUN_006018db(3,local_24,0x1ce,local_40);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  (**(code **)(*piVar2 + 0x24))();
  if (piVar2 == (int *)0xffffffdc) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)piVar2[0xb];
  }
  if (piVar2 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"mobile");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"AIBot\\BotMain.cpp");
    FUN_006018db(3,local_40,0x1d2,local_24);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  iVar3 = (**(code **)(*piVar2 + 0x14))();
  local_8 = *(float *)(iVar3 + 4);
  fVar4 = (float10)(**(code **)(*piVar2 + 0x18))();
  fVar5 = (float10)(**(code **)(*param_1 + 0xf4))();
  if ((fVar5 * fVar5 <= (float10)param_2) || ((1.0 <= (float)fVar4 && (0.1 <= local_8)))) {
    in_ECX[1] = 0;
    *in_ECX = 0;
  }
  else {
    in_ECX[1] = in_ECX[1] + 1;
    *in_ECX = *in_ECX + 1;
  }
  return;
}


