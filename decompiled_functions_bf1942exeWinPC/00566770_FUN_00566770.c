// Function: FUN_00566770
// Address: 00566770


undefined1 __thiscall FUN_00566770(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  uint uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  bool bVar6;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [128]
  ;
  
  cVar2 = FUN_0054c210(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  bVar6 = *(int *)(param_1 + 0x1ec) != *(int *)(param_1 + 0x1f0);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,2);
  p_Var7 = endl_exref;
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                         "rem -------------------------------------");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,p_Var7);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_80);
  if (bVar6) {
    iVar1 = *param_2;
    uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            length(local_9c);
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_9c);
    (**(code **)(iVar1 + 0x10))(pcVar4,uVar3);
  }
  puVar5 = *(undefined4 **)(param_1 + 0x1ec);
  while( true ) {
    if (puVar5 == *(undefined4 **)(param_1 + 0x1f0)) {
      if (bVar6) {
        iVar1 = *param_2;
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                length(local_9c);
        pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(local_9c);
        (**(code **)(iVar1 + 0x10))(pcVar4,uVar3);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
      std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      _vbase_destructor_(local_80);
      return 1;
    }
    cVar2 = (**(code **)(*(int *)(param_1 + -4) + 0x78))(*puVar5,param_2);
    if (cVar2 == '\0') break;
    puVar5 = puVar5 + 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_80);
  return 0;
}


