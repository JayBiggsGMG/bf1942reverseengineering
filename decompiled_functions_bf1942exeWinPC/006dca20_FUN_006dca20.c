// Function: FUN_006dca20
// Address: 006dca20


undefined4 __fastcall FUN_006dca20(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int local_44;
  int *local_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_006dd6d0();
  FUN_007d4e50();
  local_44 = 0;
  if ((undefined4 *)DAT_00a6bd20[3] == (undefined4 *)0x0) {
    local_40 = (int *)0x0;
  }
  else {
    local_40 = *(int **)DAT_00a6bd20[3];
  }
  piVar4 = DAT_00a6bd20;
  if (local_40 != (int *)DAT_00a6bd20[3]) {
    do {
      pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_40[2];
      if ((pbVar1[0x70] !=
           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0) ||
         (pbVar1[0x71] !=
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0)) {
        if (piVar4[1] == 0) {
          piVar4[1] = (int)pbVar1;
        }
        uStack_5c = 0x6dcab6;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_38,pbVar1 + 0xb8);
        bVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                empty(local_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        if (bVar3) {
          uStack_5c = 0x3f800000;
          iStack_60 = 0x3f800000;
          uStack_64 = 0x3f800000;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_80,"");
          FUN_007d4730(0);
        }
        else {
          uStack_5c = 0xc0a00000;
          iStack_60 = 0x41800000;
          uStack_64 = 0x41800000;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_80,pbVar1 + 0xb8);
          uStack_68 = FUN_007cfa90(*(undefined4 *)(param_1 + 4));
          uStack_6c = 0;
          uStack_70 = 0x6dcb40;
          FUN_007d4800();
        }
        uStack_5c = 0x6dcb4b;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_1c,pbVar1);
        uStack_5c = 0x3f800000;
        iStack_60 = 0x3f800000;
        uStack_64 = 0x3f800000;
        FUN_005815b0(abStack_80,local_1c);
        FUN_007d48b0(1);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        uStack_5c = 0x3f800000;
        iStack_60 = 0x3f800000;
        uStack_64 = 0x3f800000;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_80,pbVar1);
        FUN_007d4730(3);
        local_44 = local_44 + 1;
        piVar4 = DAT_00a6bd20;
      }
      local_40 = (int *)*local_40;
    } while (local_40 != (int *)piVar4[3]);
  }
  if (piVar4[1] != 0) {
    *piVar4 = piVar4[1];
    uStack_5c = 0x6dcbf4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(DAT_00a6bd20[1] + 0x54));
    uStack_5c = 0x6dcc04;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0xc),local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    iVar2 = **(int **)(param_1 + 0x28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0xc));
    uStack_5c = *(undefined4 *)(param_1 + 4);
    iStack_60 = 0x6dcc26;
    (**(code **)(iVar2 + 0x54))();
    iStack_60 = local_44;
    uStack_64 = 0x6dcc36;
    (**(code **)(**(int **)(param_1 + 0x84) + 0x70))();
  }
  return 1;
}


