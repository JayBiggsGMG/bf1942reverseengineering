/*
 * Program: BF1942_r.exe
 * Function: FUN_0057ec73
 * Entry: 0057ec73
 * Naming: address-based
 */


void FUN_0057ec73(char param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 local_94 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 != '\x01') {
    *(undefined1 *)(in_ECX + 0x74) = 0;
    return;
  }
  in_ECX[0x62] = -1;
  in_ECX[0x73] = -1;
  *(undefined1 *)(in_ECX + 0x74) = 1;
  if (param_2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*param_2 + 0x3c))();
    piVar6 = in_ECX + 99;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar6 = *piVar2;
      piVar2 = piVar2 + 1;
      piVar6 = piVar6 + 1;
    }
    in_ECX[0x5d] = 0;
    local_1c = (float)in_ECX[0x6f];
    local_18 = (float)in_ECX[0x70];
    local_14 = (float)in_ECX[0x71];
    iVar4 = _isnan((double)local_1c);
    if (((iVar4 != 0) || (iVar4 = _isnan((double)local_18), iVar4 != 0)) ||
       (iVar4 = _isnan((double)local_14), iVar4 != 0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_38,"Engine\\WorldObjTemplBase\\FreeCamera.cpp");
      iVar4 = FUN_006018db(2,local_38,0x112,local_54);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "TBM: setDeathCamera pos = nan");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
      FUN_0057e9eb();
      if (in_ECX[0x62] == -1) {
        puVar3 = (undefined4 *)thunk_FUN_0041d2fd();
        iVar4 = *in_ECX;
        puVar7 = local_94;
        for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar7 = puVar7 + 1;
        }
        (**(code **)(iVar4 + 0x40))();
        iVar4 = thunk_FUN_004204e0();
        puVar3 = (undefined4 *)thunk_FUN_00470983(*(undefined4 *)(iVar4 + 0xac));
        local_10 = *puVar3;
        local_c = puVar3[1];
        local_8 = puVar3[2];
        (**(code **)(*in_ECX + 0x38))(&local_10);
        in_ECX[0x5d] = -0x40800000;
      }
    }
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    cVar1 = thunk_FUN_0046e1a8();
    if (cVar1 == '\0') {
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"Engine\\WorldObjTemplBase\\FreeCamera.cpp");
    iVar4 = FUN_006018db(2,local_54,0x11e,local_38);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "TBM: setDeathCamera pos = 0,0,0");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    FUN_0057e9eb();
    if (in_ECX[0x62] != -1) {
      return;
    }
    puVar3 = (undefined4 *)thunk_FUN_0041d2fd();
    iVar4 = *in_ECX;
    puVar7 = local_94;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    (**(code **)(iVar4 + 0x40))();
    iVar4 = thunk_FUN_004204e0();
    puVar3 = (undefined4 *)thunk_FUN_00470983(*(undefined4 *)(iVar4 + 0xac));
    local_10 = *puVar3;
    local_c = puVar3[1];
    local_8 = puVar3[2];
    (**(code **)(*in_ECX + 0x38))(&local_10);
  }
  in_ECX[0x5d] = -0x40800000;
  return;
}


