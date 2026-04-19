// Function: FUN_0054d690
// Address: 0054d690


bool __thiscall FUN_0054d690(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  uint uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  char *pcVar5;
  uint uVar6;
  int *piVar7;
  int *unaff_retaddr;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d8 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c4 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a0 [20];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_8c [8]
  ;
  basic_ostream<char,struct_std::char_traits<char>_> abStack_84 [4];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [128]
  ;
  
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,2);
  if (*(undefined4 **)(param_1 + 0x14) == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)**(undefined4 **)(param_1 + 0x14);
  }
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*DAT_0097d768 + 0x54))(param_3);
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find_last_of
            (pbVar2,"/",uVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
            (pbVar2,(uint)abStack_bc,0);
  if (*(char *)(param_1 + 0xc) != '\0') {
    if (piVar7 == *(int **)(param_1 + 0x14)) goto LAB_0054d7aa;
    p_Var8 = endl_exref;
    pbVar4 = std::operator<<(abStack_84,"ObjectTemplate.setAttachToListener 1");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var8);
  }
  if (piVar7 != *(int **)(param_1 + 0x14)) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_d8,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (piVar7 + 2));
      p_Var8 = endl_exref;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                (abStack_d8);
      uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size(abStack_bc);
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               substr(abStack_d8,(uint)abStack_a0,uVar3);
      pbVar4 = std::operator<<(abStack_84,"ObjectTemplate.loadSoundScript ");
      pbVar4 = std::operator<<(pbVar4,pbVar2);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a0);
      piVar7 = (int *)*piVar7;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d8);
    } while (piVar7 != (int *)*(int *)(param_1 + 0x14));
  }
LAB_0054d7aa:
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            ((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             abStack_84);
  iVar1 = *unaff_retaddr;
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffff0c);
  pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0xffffff0c);
  uVar3 = (**(code **)(iVar1 + 0x10))(pcVar5,uVar3);
  uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffff04);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff04);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c4);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_8c);
  return uVar3 == uVar6;
}


