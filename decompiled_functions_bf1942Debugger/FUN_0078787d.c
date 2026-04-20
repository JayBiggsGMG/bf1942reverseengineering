/*
 * Program: BF1942_r.exe
 * Function: FUN_0078787d
 * Entry: 0078787d
 * Naming: address-based
 */


undefined4 FUN_0078787d(void)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_324 [4];
  undefined4 uStack_320;
  undefined4 uStack_318;
  char *pcVar5;
  char *pcVar6;
  char local_2f0 [452];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_12c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_110 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [28];
  undefined4 local_84;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [39];
  char local_5;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"BFMenu\\VideoOptions.cpp");
  iVar2 = FUN_006018db();
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "saveVideoOptions");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
  pcVar6 = "Default";
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00772f4d();
  iVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (pbVar3,pcVar6);
  if (iVar2 == 0) {
    uStack_320 = 0x787920;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_318,"Custom");
    FUN_00772d70();
  }
  FUN_00604db6();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_324,"Settings/Video.con");
  thunk_FUN_0047640c(local_2c);
  cVar1 = FUN_00605358();
  local_5 = '\x01' - (cVar1 != '\0');
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  if (local_5 != '\0') {
    iVar2 = FUN_00772f5b();
    if (iVar2 == 0) {
      iVar2 = FUN_00772f63();
      if (iVar2 == 0) {
        *(undefined4 *)(DAT_00c1de90 + 0x278) = 4;
      }
    }
    goto LAB_00788277;
  }
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00772f4d();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3);
  FUN_00601cbf();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"BFMenu\\VideoOptions.cpp");
  iVar2 = FUN_006018db();
  pcVar6 = " in Settings/Video.con";
  pbVar3 = local_bc;
  pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Setting: ");
  pbVar4 = std::operator<<(pbVar4,pbVar3);
  std::operator<<(pbVar4,pcVar6);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00772f4d();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3);
  FUN_00601cbf();
  FUN_00605306();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(local_bc)
  ;
  FUN_00601cbf();
  FUN_00605306();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  thunk_FUN_00604d7c();
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00772f4d();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3);
  sprintf(local_2f0,"%s/%s/%s");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_324,local_2f0);
  thunk_FUN_0047640c(local_2c);
  cVar1 = FUN_00605358();
  local_5 = '\x01' - (cVar1 != '\0');
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  if (local_5 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"BFMenu\\VideoOptions.cpp");
    iVar2 = FUN_006018db();
    pcVar6 = local_2f0;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Opening: ");
    std::operator<<(pbVar4,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    local_3c = 0;
    *(undefined4 *)(in_ECX + 0x54) = 0;
    local_34 = 800;
    local_38 = 600;
    local_30 = 0x20;
    FUN_008e531c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"BFMenu\\VideoOptions.cpp");
    iVar2 = FUN_006018db();
    pbVar3 = local_a0;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "ActiveCellData: ");
    std::operator<<(pbVar4,pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
    cVar1 = thunk_FUN_00472e32();
    if (cVar1 == '\0') {
      pcVar5 = "%dx%dx%d";
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_a0);
      sscanf(pcVar6,pcVar5);
    }
    else {
      pcVar5 = "%dx%dx%d @ %d";
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_a0);
      uStack_318 = 0x787cba;
      sscanf(pcVar6,pcVar5);
    }
    FUN_0078584b();
    uStack_318 = 0x787d0d;
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    if (*(int *)(in_ECX + 8) != *(int *)(in_ECX + 0xc)) {
      *(uint *)(in_ECX + 0x54) = *(uint *)(in_ECX + 0x54) | 2;
    }
    FUN_0078574f();
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    FUN_00785767();
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    FUN_0078577c();
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    FUN_00785791();
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    if (*(char *)(in_ECX + 0x10) != *(char *)(in_ECX + 0x11)) {
      *(uint *)(in_ECX + 0x54) = *(uint *)(in_ECX + 0x54) | 4;
    }
    FUN_007857c3();
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    FUN_007857ed();
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    FUN_007857a6();
    if (*(float *)(in_ECX + 0x1c) != -1.0) {
      thunk_FUN_004716fc();
    }
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    FUN_007857d8();
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    thunk_FUN_00604d7c();
    local_5 = FUN_00786946();
    if (*(int *)(in_ECX + 0x24) == 1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"/");
      FUN_00772f4d();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_12c,"/");
      uStack_318 = 0x787f76;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+((char *)local_d8,
                              (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)"Settings/Profiles");
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_f4,pbVar3);
      pcVar6 = (char *)std::operator+(local_110,pbVar3);
      std::operator+(local_2c,pcVar6);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_12c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      FUN_00604db6();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_324,local_2c);
      thunk_FUN_0047640c(local_64);
      cVar1 = FUN_00605358();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      if (cVar1 != '\0') {
        local_84 = 0;
        local_40 = 800;
        local_48 = 600;
        local_44 = 0x20;
        FUN_00601cbf();
        FUN_00605306();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        FUN_008e531c();
        cVar1 = thunk_FUN_00472e32();
        if (cVar1 == '\0') {
          pcVar5 = "%dx%dx%d";
          pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_80);
          sscanf(pcVar6,pcVar5);
        }
        else {
          pcVar5 = "%dx%dx%d @ %d";
          pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_80);
          uStack_318 = 0x7880b3;
          sscanf(pcVar6,pcVar5);
        }
        FUN_00601cbf();
        FUN_00605306();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        FUN_00601cbf();
        FUN_00605306();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        FUN_00601cbf();
        FUN_00605306();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        FUN_00601cbf();
        FUN_00605306();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        FUN_00601cbf();
        FUN_00605306();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        FUN_00601cbf();
        FUN_00605306();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        FUN_00601cbf();
        FUN_00605306();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        FUN_00601cbf();
        FUN_00605306();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
        FUN_00604dbc();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        goto LAB_0078822e;
      }
      FUN_00604dbc();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    else {
LAB_0078822e:
      cVar1 = local_5;
      iVar2 = FUN_00772f5b();
      if (iVar2 == 0) {
        iVar2 = FUN_00772f63();
        if (iVar2 == 0) {
          *(uint *)(DAT_00c1de90 + 0x278) = 4 - (uint)(cVar1 != '\0');
        }
      }
      FUN_007872d5();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
  }
  else {
    iVar2 = FUN_00772f5b();
    if (iVar2 == 0) {
      iVar2 = FUN_00772f63();
      if (iVar2 == 0) {
        *(undefined4 *)(DAT_00c1de90 + 0x278) = 4;
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
LAB_00788277:
  FUN_00604dbc();
  return 1;
}


