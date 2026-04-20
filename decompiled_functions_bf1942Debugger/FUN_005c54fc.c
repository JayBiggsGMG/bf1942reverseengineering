/*
 * Program: BF1942_r.exe
 * Function: FUN_005c54fc
 * Entry: 005c54fc
 * Naming: address-based
 */


bool FUN_005c54fc(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  uint uVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  char *pcVar6;
  uint uVar7;
  int in_ECX;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var8;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,2);
  piVar2 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x14) != (undefined4 *)0x0) {
    piVar2 = (int *)**(undefined4 **)(in_ECX + 0x14);
  }
  local_8 = piVar2;
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*DAT_00c285d8 + 0x54))(param_2);
  uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find_last_of
            (pbVar3,"/",uVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
            (pbVar3,(uint)local_5c,0);
  if ((*(char *)(in_ECX + 0xc) != '\0') && (piVar2 != *(int **)(in_ECX + 0x14))) {
    p_Var8 = endl_exref;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_f8,
                             "ObjectTemplate.setAttachToListener 1");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var8);
  }
  if (local_8 != *(int **)(in_ECX + 0x14)) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(piVar2 + 2));
      p_Var8 = endl_exref;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                (local_40);
      uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size(local_5c);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               substr(local_40,(uint)local_78,uVar4);
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_f8,
                               "ObjectTemplate.loadSoundScript ");
      pbVar5 = std::operator<<(pbVar5,pbVar3);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
      piVar2 = (int *)*piVar2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    } while (piVar2 != (int *)*(int *)(in_ECX + 0x14));
  }
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_f8);
  iVar1 = *param_1;
  uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    (local_24);
  pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_24);
  uVar4 = (**(code **)(iVar1 + 0x10))(pcVar6,uVar4);
  uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    (local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_f8);
  return uVar4 == uVar7;
}


