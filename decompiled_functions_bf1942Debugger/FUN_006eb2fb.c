/*
 * Program: BF1942_r.exe
 * Function: FUN_006eb2fb
 * Entry: 006eb2fb
 * Naming: address-based
 */


void FUN_006eb2fb(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int in_ECX;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var11;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  local_17c [128];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int *local_8;
  
  if (*(char *)(in_ECX + 0x6c) != '\0') {
    iVar5 = **(int **)(in_ECX + 0xc);
    pcVar1 = (char *)FUN_0060207d(&DAT_00b7f5d8,0,2,0);
    uVar2 = std::operator+(local_7c,pcVar1);
    piVar3 = (int *)(**(code **)(iVar5 + 0xc))(uVar2);
    local_8 = piVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    if (piVar3 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"stream != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"Engine\\IoFile\\FlatArchive.cpp");
      FUN_006018db(3,local_44,0x38f,local_28);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc,2);
    p_Var11 = endl_exref;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_fc,
                             "File List:");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var11);
    p_Var11 = endl_exref;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_fc,
                             "=====================================");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var11);
    iVar5 = std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(local_fc);
    uVar2 = *(undefined4 *)(iVar5 + 0x14);
    iVar5 = *piVar3;
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::
             basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             str(local_fc);
    pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar6);
    (**(code **)(iVar5 + 0x10))(pcVar1,uVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    local_c = **(int **)(in_ECX + 0x50);
    if ((int *)local_c != *(int **)(in_ECX + 0x50)) {
      do {
        iVar5 = local_c;
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_17c,2);
        p_Var11 = endl_exref;
        if (*(int *)(in_ECX + 0x70) == 0) {
          pcVar10 = " bytes";
          uVar9 = *(uint *)(iVar5 + 0x28);
          pcVar8 = ", ";
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_17c,
                                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)(iVar5 + 0xc));
        }
        else {
          pcVar10 = " bytes ";
          uVar9 = *(uint *)(iVar5 + 0x2c);
          pcVar8 = " / ";
          uVar7 = *(uint *)(iVar5 + 0x28);
          pcVar1 = ", ";
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_17c,
                                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)(iVar5 + 0xc));
          pbVar4 = std::operator<<(pbVar4,pcVar1);
          pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar7)
          ;
        }
        pbVar4 = std::operator<<(pbVar4,pcVar8);
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar9);
        pbVar4 = std::operator<<(pbVar4,pcVar10);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var11);
        iVar5 = std::
                basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ::str(local_17c);
        uVar2 = *(undefined4 *)(iVar5 + 0x14);
        iVar5 = *local_8;
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::
                 basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 ::str(local_17c);
        pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(pbVar6);
        (**(code **)(iVar5 + 0x10))(pcVar1,uVar2);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(local_17c);
        FUN_006e9b59();
      } while (local_c != *(int *)(in_ECX + 0x50));
    }
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_fc);
    (**(code **)(*local_8 + 4))();
  }
  return;
}


