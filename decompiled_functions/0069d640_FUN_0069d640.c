// Function: FUN_0069d640
// Address: 0069d640


uint __thiscall
FUN_0069d640(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this_00;
  bool bVar1;
  bool bVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  uint uVar5;
  undefined3 extraout_var;
  uint extraout_EAX;
  undefined3 extraout_var_00;
  undefined3 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c4 [20];
  undefined4 uStack_1b0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1a8 [20];
  undefined4 uStack_194;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_18c [8];
  undefined4 uStack_184;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_15c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_140;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_13c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_138 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11c [28];
  char local_100 [256];
  
  *(undefined1 *)(param_1 + 8) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_2,"");
  FUN_007eb200();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c,local_100);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (param_1 + 0xc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar3,local_15c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c);
  FUN_007eb200();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c,local_100);
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (param_1 + 0x2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (this,local_15c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c);
  FUN_007eb200();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c,local_100);
  this_00 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            (param_1 + 0x54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (this_00,local_15c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c);
  FUN_007eb200();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c,local_100);
  local_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              (param_1 + 0x7c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_13c,local_15c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c);
  FUN_007eb200();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c,local_100);
  local_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              (param_1 + 0x9c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_140,local_15c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c);
  bVar2 = true;
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (pbVar3);
  if (!bVar1) {
    uStack_194 = 0x69d7cb;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_18c,"~");
    uStack_1b0 = 0x69d7d7;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1a8,pbVar3)
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1c4,"hostname");
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069d330();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_2,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c);
    bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                      (param_2);
    if (bVar2) goto LAB_0069d962;
    bVar2 = false;
  }
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (this);
  if (!bVar1) {
    if (bVar2) {
      uStack_194 = 0x69d851;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_18c,">");
      uStack_1b0 = 0x69d85d;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1a8,this)
      ;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1c4,"numplayers");
      FUN_0069d330();
      bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              empty(local_15c);
      if (bVar2) goto LAB_0069dbaf;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (param_2,local_15c);
      bVar2 = false;
    }
    else {
      uStack_194 = 0x69d8a7;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_18c,">");
      uStack_1b0 = 0x69d8b3;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1a8,this)
      ;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1c4,"numplayers");
      FUN_0069d330();
      bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              empty(local_15c);
      if (bVar1) goto LAB_0069dbaf;
      uStack_184 = 0x69d8f5;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_11c,(char *)param_2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_138,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_2,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_138);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c);
  }
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (this_00);
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  else {
    uStack_194 = 0x69d948;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_18c,this_00);
    iVar4 = FUN_0069bfc0();
    *(int *)(param_1 + 0x78) = iVar4;
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
LAB_0069d962:
      uStack_194 = 0x69d972;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_18c,"ERROR_INVALID_FILTER");
      uVar5 = FUN_006a74f0();
      return uVar5 & 0xffffff00;
    }
  }
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (this_00);
  if (!bVar1) {
    uStack_194 = 0x69d9b6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_18c,">");
    uStack_1b0 = 0x69d9c2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1a8,this_00);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4,"ping")
    ;
    FUN_0069d330();
    bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                      (local_15c);
    if (bVar1) goto LAB_0069dbaf;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c);
  }
  pbVar3 = local_13c;
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (local_13c);
  if (!bVar1) {
    if (bVar2) {
      uStack_194 = 0x69da25;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_18c,"~");
      uStack_1b0 = 0x69da31;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1a8,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1c4,"gametype");
      FUN_0069d330();
      bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              empty(local_15c);
      if (bVar2) goto LAB_0069dbaf;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (param_2,local_15c);
      bVar2 = false;
    }
    else {
      uStack_194 = 0x69da7b;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_18c,"~");
      uStack_1b0 = 0x69da87;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1a8,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1c4,"gametype");
      FUN_0069d330();
      bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              empty(local_15c);
      if (bVar1) goto LAB_0069dbaf;
      uStack_184 = 0x69dac9;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_138,(char *)param_2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_11c,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_2,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_138);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c);
  }
  pbVar3 = local_140;
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (local_140);
  uVar6 = extraout_var;
  if (!bVar1) {
    if (bVar2) {
      uStack_194 = 0x69db2d;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_18c,"~");
      uStack_1b0 = 0x69db39;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1a8,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1c4,"mapname");
      FUN_0069d330();
      bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              empty(local_15c);
      if (bVar2) {
LAB_0069dbaf:
        uStack_194 = 0x69dbbf;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_18c,"ERROR_INVALID_FILTER");
        FUN_006a74f0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c);
        return extraout_EAX & 0xffffff00;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (param_2,local_15c);
    }
    else {
      uStack_194 = 0x69db7a;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_18c,"~");
      uStack_1b0 = 0x69db86;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1a8,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1c4,"mapname");
      FUN_0069d330();
      bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              empty(local_15c);
      if (bVar2) goto LAB_0069dbaf;
      uStack_184 = 0x69dbf8;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_138,(char *)param_2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_11c,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_2,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_138);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c);
    uVar6 = extraout_var_00;
  }
  return CONCAT31(uVar6,1);
}


