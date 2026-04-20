/*
 * Program: BF1942_r.exe
 * Function: FUN_0075c371
 * Entry: 0075c371
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0075c371(float *param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int *piVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((_DAT_00d076a0 & 1) == 0) {
    _DAT_00d076a0 = _DAT_00d076a0 | 1;
    _DAT_00d07694 = 0;
    _DAT_00d07698 = 0x3f800000;
    _DAT_00d0769c = 0;
  }
  if (((*param_1 != *(float *)(in_ECX + 0x90)) || (param_1[1] != *(float *)(in_ECX + 0x94))) ||
     (param_1[2] != *(float *)(in_ECX + 0x98))) {
    *(float *)(in_ECX + 0x90) = *param_1;
    *(float *)(in_ECX + 0x94) = param_1[1];
    *(float *)(in_ECX + 0x98) = param_1[2];
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\GeomRoamTerrain\\Water.cpp");
    iVar1 = FUN_006018db(0,local_3c,0xf9,local_20);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"Rebuilding cubemap");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (*(int **)(in_ECX + 0x28) != (int *)0x0) {
      piVar3 = (int *)(**(code **)(**(int **)(in_ECX + 0x28) + 0x28))(0);
      uVar5 = 1;
      uVar4 = 0;
      iVar1 = in_ECX + 0x90;
      (**(code **)(*piVar3 + 0x30))(iVar1,0,1);
      FUN_007361fe(iVar1,uVar4,uVar5);
    }
  }
  return;
}


