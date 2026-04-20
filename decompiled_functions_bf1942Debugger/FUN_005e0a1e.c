/*
 * Program: BF1942_r.exe
 * Function: FUN_005e0a1e
 * Entry: 005e0a1e
 * Naming: address-based
 */


undefined1 FUN_005e0a1e(int *param_1)

{
  int iVar1;
  char cVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  uint uVar3;
  char *pcVar4;
  int in_ECX;
  undefined1 uVar5;
  undefined4 *puVar6;
  bool bVar7;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var8;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  cVar2 = FUN_005c3dcd(param_1);
  uVar5 = 0;
  if (cVar2 != '\0') {
    bVar7 = *(int *)(in_ECX + 0x1ec) != *(int *)(in_ECX + 0x1f0);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0,2);
    p_Var8 = endl_exref;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                           "rem -------------------------------------");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,p_Var8);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_a0);
    if (bVar7) {
      iVar1 = *param_1;
      uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              length(local_20);
      pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_20);
      (**(code **)(iVar1 + 0x10))(pcVar4,uVar3);
    }
    for (puVar6 = *(undefined4 **)(in_ECX + 0x1ec); puVar6 != *(undefined4 **)(in_ECX + 0x1f0);
        puVar6 = puVar6 + 1) {
      cVar2 = (**(code **)(*(int *)(in_ECX + -4) + 0x78))(*puVar6,param_1);
      if (cVar2 == '\0') {
        uVar5 = 0;
        goto LAB_005e0af6;
      }
    }
    if (bVar7) {
      iVar1 = *param_1;
      uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              length(local_20);
      pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_20);
      (**(code **)(iVar1 + 0x10))(pcVar4,uVar3);
    }
    uVar5 = 1;
LAB_005e0af6:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_a0);
  }
  return uVar5;
}


