// Function: FUN_0040a700
// Address: 0040a700


void __thiscall
FUN_0040a700(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            int *param_3)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  undefined4 uVar2;
  int *piVar3;
  double *pdVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  float10 fVar5;
  char *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var9;
  undefined8 local_e8;
  undefined4 uStack_e0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_80 [128];
  
  if (*param_1 != 0) {
    fVar5 = (float10)FUN_00581960();
    local_e8 = (double)fVar5;
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
    pcVar8 = "\">";
    pcVar6 = "\" timestamp=\"";
    uVar2 = (undefined4)local_e8;
    uVar7 = local_e8._4_4_;
    p_Var9 = endl_exref;
    pbVar1 = std::operator<<(local_80,"<bf:event name=\"");
    pbVar1 = std::operator<<(pbVar1,param_2);
    pbVar1 = std::operator<<(pbVar1,pcVar6);
    pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar1,(double)CONCAT44(uVar7,uVar2));
    pbVar1 = std::operator<<(pbVar1,pcVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,p_Var9);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_88);
    FUN_00409c00(local_a4);
    if (param_3 != (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_dc,"player_id");
      uVar2 = (**(code **)(*param_3 + 0x44))();
      FUN_00409f10(local_dc,uVar2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
      piVar3 = (int *)(**(code **)(*param_3 + 0x38))();
      if (piVar3 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_c0,"(unknown)");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_dc,"player_location");
        FUN_00409e50(local_dc,abStack_c0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
        this = abStack_c0;
      }
      else {
        pdVar4 = (double *)(**(code **)(*piVar3 + 0x34))();
        local_e8 = *pdVar4;
        uStack_e0 = *(undefined4 *)(pdVar4 + 1);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_dc,"player_location");
        FUN_00409fd0(local_dc,&local_e8);
        this = local_dc;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_88);
  }
  return;
}


