/*
 * Program: BF1942_r.exe
 * Function: FUN_008075b8
 * Entry: 008075b8
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_008075b8(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  bool bVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int in_ECX;
  char *pcVar6;
  char *pcVar7;
  undefined1 local_4c [4];
  int local_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [24];
  undefined4 local_8;
  
  FUN_008067a8(&local_48,&stack0x00000024);
  if (local_48 == *(int *)(in_ECX + 8)) {
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             thunk_FUN_00494e6c(0x20);
    if (pbVar4 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
    }
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00805de0();
    *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
     (in_ECX + 0x10) = pbVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar4,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000024);
    bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000008,"Cover");
    if (bVar1) {
      iVar2 = thunk_FUN_00494e6c(0x24);
      if (iVar2 != 0) {
        FUN_00849a11();
      }
      uVar5 = FUN_00805e56();
    }
    else {
      bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)&stack0x00000008,"Mobile");
      if (bVar1) {
        iVar2 = thunk_FUN_00494e6c(0x34);
        if (iVar2 != 0) {
          FUN_00831ea7();
        }
        uVar5 = FUN_00805ecc();
      }
      else {
        bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)&stack0x00000008,"Physical");
        if (bVar1) {
          iVar2 = thunk_FUN_00494e6c(0x20);
          if (iVar2 != 0) {
            FUN_00849620();
          }
          uVar5 = FUN_00805f42();
        }
        else {
          bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)&stack0x00000008,"Armament");
          if (bVar1) {
            iVar2 = thunk_FUN_00494e6c(8);
            if (iVar2 != 0) {
              FUN_008491c7();
            }
            uVar5 = FUN_00805fb8();
          }
          else {
            bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)&stack0x00000008,"Unit");
            if (bVar1) {
              iVar2 = thunk_FUN_00494e6c(0x1c);
              if (iVar2 != 0) {
                FUN_00848f25();
              }
              uVar5 = FUN_0080602e();
            }
            else {
              bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)&stack0x00000008,"ControlInfo");
              if (bVar1) {
                iVar2 = thunk_FUN_00494e6c(0x104);
                if (iVar2 != 0) {
                  FUN_00832461();
                }
                uVar5 = FUN_008060a4();
              }
              else {
                bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)&stack0x00000008,"ControlInfo3d");
                if (!bVar1) {
                  pbVar4 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             **)(in_ECX + 0x10);
                  if (pbVar4 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)0x0) {
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (pbVar4);
                    thunk_FUN_00494f3a(pbVar4);
                  }
                  *(undefined4 *)(in_ECX + 0x10) = 0;
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_40,"");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_20,"AI\\AITemplatePlugInManager.cpp");
                  iVar2 = FUN_006018db(2,local_20,0x4f,local_40);
                  pcVar7 = "\' doesn\'t exist";
                  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0x00000008;
                  pcVar6 = "TemplatePlugIn type \'";
                  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                           (iVar2 + 0x40),"TemplatePlugIn type \'");
                  pbVar3 = std::operator<<(pbVar3,pbVar4);
                  std::operator<<(pbVar3,pcVar7);
                  FUN_00601a5c();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_20);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_40);
                  goto LAB_0080799f;
                }
                iVar2 = thunk_FUN_00494e6c(0x11c);
                if (iVar2 != 0) {
                  FUN_00848d24();
                }
                uVar5 = FUN_0080611a();
              }
            }
          }
        }
      }
    }
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x1c) = uVar5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000024);
    local_8 = *(undefined4 *)(in_ECX + 0x10);
    FUN_00806190(local_24);
    FUN_00806ffc(local_4c,local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*DAT_00c54414 + 0x7c))();
    if (*(int *)(pbVar4 + 0x14) != 0) {
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_008074a6(*(int *)(in_ECX + 0x10) + 0x1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (this,pbVar4);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AI\\AITemplatePlugInManager.cpp");
    iVar2 = FUN_006018db(0,local_20,0x5a,local_40);
    pcVar7 = "\' successfully created";
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024;
    pcVar6 = "AITemplatePlugIn \'";
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "AITemplatePlugIn \'");
    pbVar3 = std::operator<<(pbVar3,pbVar4);
    std::operator<<(pbVar3,pcVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"AI\\AITemplatePlugInManager.cpp");
    iVar2 = FUN_006018db(4,local_40,0x27,local_20);
    pcVar6 = "\' already exists";
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "TemplatePlugIn \'");
    pbVar3 = std::operator<<(pbVar3,pbVar4);
    std::operator<<(pbVar3,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    *(undefined4 *)(in_ECX + 0x10) = 0;
    pcVar6 = "Error: TemplatePlugIn \'";
  }
LAB_0080799f:
  pcVar6 = (char *)std::operator+((char *)local_20,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)pcVar6);
  std::operator+(param_1,pcVar6);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024);
  return param_1;
}


