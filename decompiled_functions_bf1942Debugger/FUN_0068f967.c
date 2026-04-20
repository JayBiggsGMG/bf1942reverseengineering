/*
 * Program: BF1942_r.exe
 * Function: FUN_0068f967
 * Entry: 0068f967
 * Naming: address-based
 */


void FUN_0068f967(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  int *piVar4;
  undefined4 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int local_8;
  
  FUN_0068e792();
  FUN_0068d987();
  local_8 = (**(code **)(*DAT_00c285d4 + 0x74))();
  local_14 = *param_2;
  uStack_10 = param_2[1];
  uStack_c = param_2[2];
  (**(code **)(*DAT_00c285d4 + 0x38))(&local_14,param_3,local_8,0);
  iVar2 = local_8;
  for (piVar4 = *(int **)(local_8 + 4); piVar4 != *(int **)(iVar2 + 8); piVar4 = piVar4 + 1) {
    iVar1 = *piVar4;
    if ((((*(byte *)(iVar1 + 5) & 8) != 0) && (*param_1 != iVar1)) && (iVar1 != 0)) {
      FUN_0068eca2(iVar1,in_ECX + 4);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_30,"Engine\\ToolRayTracer\\RayTracer.cpp");
  iVar2 = FUN_006018db(0,local_30,0xfd,local_4c);
  uVar3 = FUN_0068ba42();
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                         "Objects gathered: ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  for (puVar5 = *(undefined4 **)(in_ECX + 8); puVar5 != *(undefined4 **)(in_ECX + 0xc);
      puVar5 = puVar5 + 0x32) {
    param_2 = puVar5;
    FUN_0068e98f(&param_2);
  }
  FUN_0068f2a8(in_ECX + 0x14);
  return;
}


