/*
 * Program: BF1942_r.exe
 * Function: FUN_006b28eb
 * Entry: 006b28eb
 * Naming: address-based
 */


void FUN_006b28eb(void)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  float10 fVar6;
  double dVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  float local_24;
  undefined4 local_1c;
  int local_18;
  int *local_10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_c;
  char local_5;
  
  fVar6 = (float10)FUN_00602944();
  local_24 = (float)fVar6;
  FUN_00604db6();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,PTR_s_cache_animationCache_dat_00bfe354);
  cVar2 = FUN_00605358(local_40,2,0,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  if (cVar2 == '\0') {
    FUN_00604dbc();
  }
  else {
    piVar3 = (int *)FUN_006050aa();
    local_10 = (int *)0x0;
    FUN_006aebfb(0xffb8f1fa);
    piVar1 = local_10;
    if (local_10 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_5c,"bufferedStream != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
      FUN_006018db();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    }
    iVar5 = *piVar1;
    uVar4 = (**(code **)(*piVar3 + 8))(0x6317c8fe);
    (**(code **)(iVar5 + 0x28))(uVar4);
    (**(code **)*piVar1)();
    (**(code **)(*piVar3 + 4))();
    local_1c = (**(code **)(*piVar1 + 8))(0x7ea9fdfd);
    FUN_006baa20();
    local_10 = (int *)0x0;
    if (0 < local_18) {
      do {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        FUN_006badec();
        local_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  thunk_FUN_00494e6c();
        if (local_c ==
            (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
          local_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0;
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c);
        }
        iVar5 = thunk_FUN_00494e6c();
        if (iVar5 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_007349ed(local_40,&local_5,local_1c);
        }
        *(undefined4 *)(local_c + 0x1c) = uVar4;
        if (local_5 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_5c,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
          iVar5 = FUN_006018db(4,local_5c,0x48f,local_78);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                          "Load from cache/animationCache.dat error");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_c,local_40);
        FUN_006b22cd();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        local_10 = (int *)((int)local_10 + 1);
      } while ((int)local_10 < local_18);
    }
    DAT_00c74750 = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_78,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
    iVar5 = FUN_006018db(2,local_78,0x499,local_5c);
    fVar6 = (float10)FUN_00602944();
    dVar7 = (double)(fVar6 - (float10)local_24);
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                           "animation cache took this time to load:");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,dVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    (**(code **)(*piVar1 + 4))();
    FUN_00604dbc();
  }
  return;
}


