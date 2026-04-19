// Function: FUN_00484ca0
// Address: 00484ca0


undefined4 __thiscall FUN_00484ca0(int param_1,undefined4 param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int *piVar3;
  uint uVar4;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var5;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_80 [128];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
  if (*(undefined4 **)(param_1 + 0x40) == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)**(undefined4 **)(param_1 + 0x40);
  }
  if (piVar3 != *(int **)(param_1 + 0x40)) {
    do {
      if ((int *)piVar3[2] == (int *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (**(code **)(*(int *)piVar3[2] + 8))(DAT_008dcbe8);
      }
      uVar4 = *(uint *)(iVar1 + 0x48);
      p_Var5 = endl_exref;
      pbVar2 = std::operator<<(local_80,"id");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar4);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var5);
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(param_1 + 0x40));
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_88);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_88);
  return param_2;
}


