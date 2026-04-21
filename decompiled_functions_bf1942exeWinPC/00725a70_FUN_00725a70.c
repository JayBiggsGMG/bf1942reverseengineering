// Function: FUN_00725a70
// Address: 00725a70


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_00725a70(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar7;
  int local_10c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_108 [28];
  undefined4 local_ec;
  int local_e8 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [28];
  undefined4 local_c4;
  
  local_10c = FUN_00672e00(&stack0x00000024);
  if ((local_10c == *(int *)(param_1 + 8)) ||
     (bVar1 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)&stack0x00000024,
                             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(local_10c + 0xc)), bVar1)) {
    local_e8[0] = *(int *)(param_1 + 8);
    piVar2 = local_e8;
  }
  else {
    piVar2 = &local_10c;
  }
  if (*piVar2 == *(int *)(param_1 + 8)) {
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0045baf0(0x20);
    if (pbVar5 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar5);
    }
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00727470();
    *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
     (param_1 + 0x10) = pbVar5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar5,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000024);
    bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000008,"Cover");
    if (bVar1) {
      iVar3 = FUN_0045baf0(0x24);
      if (iVar3 == 0) {
        uVar6 = FUN_00727470();
      }
      else {
        FUN_00751340();
        uVar6 = FUN_00727470();
      }
    }
    else {
      bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)&stack0x00000008,"Mobile");
      if (bVar1) {
        iVar3 = FUN_0045baf0(0x34);
        if (iVar3 == 0) {
          uVar6 = FUN_00727470();
        }
        else {
          FUN_00741960();
          uVar6 = FUN_00727470();
        }
      }
      else {
        bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)&stack0x00000008,"Physical");
        if (bVar1) {
          iVar3 = FUN_0045baf0(0x20);
          if (iVar3 == 0) {
            uVar6 = FUN_00727470();
          }
          else {
            FUN_007511d0();
            uVar6 = FUN_00727470();
          }
        }
        else {
          bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&stack0x00000008,"Armament");
          if (bVar1) {
            iVar3 = FUN_0045baf0(8);
            if (iVar3 == 0) {
              uVar6 = FUN_00727470();
            }
            else {
              FUN_00750f00();
              uVar6 = FUN_00727470();
            }
          }
          else {
            bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)&stack0x00000008,"Unit");
            if (bVar1) {
              iVar3 = FUN_0045baf0(0x1c);
              if (iVar3 == 0) {
                uVar6 = FUN_00727470();
              }
              else {
                FUN_00750cc0();
                uVar6 = FUN_00727470();
              }
            }
            else {
              bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)&stack0x00000008,"ControlInfo");
              if (bVar1) {
                iVar3 = FUN_0045baf0(0x104);
                if (iVar3 == 0) {
                  uVar6 = FUN_00727470();
                }
                else {
                  FUN_00741ca0();
                  uVar6 = FUN_00727470();
                }
              }
              else {
                bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)&stack0x00000008,"ControlInfo3d");
                if (!bVar1) {
                  pbVar5 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             **)(param_1 + 0x10);
                  if (pbVar5 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)0x0) {
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (pbVar5);
                    FUN_0045bb60(pbVar5);
                  }
                  pcVar7 = "TemplatePlugIn type \'";
                  goto LAB_00725e3d;
                }
                iVar3 = FUN_0045baf0(0x11c);
                if (iVar3 != 0) {
                  FUN_00750bb0();
                }
                uVar6 = FUN_00727470();
              }
            }
          }
        }
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c) = uVar6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_108,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000024);
    local_ec = *(undefined4 *)(param_1 + 0x10);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0,local_108)
    ;
    local_c4 = local_ec;
    FUN_00720b80(local_e8,local_e0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*DAT_009a9420 + 0x7c))();
    if (*(int *)(pbVar5 + 0x14) != 0) {
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0056dc70(*(int *)(param_1 + 0x10) + 0x1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (this,pbVar5);
    }
    pcVar7 = "AITemplatePlugIn \'";
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0,"");
    iVar3 = FUN_005821a0(4,local_e0,0,local_108);
    pcVar7 = "\' already exists";
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "TemplatePlugIn \'");
    pbVar4 = std::operator<<(pbVar4,pbVar5);
    std::operator<<(pbVar4,pcVar7);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108);
    pcVar7 = "Error: TemplatePlugIn \'";
LAB_00725e3d:
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  pcVar7 = (char *)std::operator+((char *)local_108,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)pcVar7);
  std::operator+(param_2,pcVar7);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024);
  return param_2;
}


