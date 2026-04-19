// Function: FUN_00449470
// Address: 00449470


undefined4 __fastcall FUN_00449470(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_4a8;
  undefined1 local_4a4 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4a0 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_484 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_470 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_468 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44c [20];
  undefined1 auStack_438 [8];
  undefined4 local_430 [48];
  undefined4 local_370;
  undefined4 local_36c;
  undefined4 local_368;
  undefined4 local_364;
  undefined4 local_360 [56];
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270 [56];
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  
  local_280 = 0;
  local_27c = 0;
  local_278 = 0;
  local_274 = 0;
  puVar6 = local_360;
  for (iVar4 = 0x37; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  local_370 = 0;
  local_36c = 0;
  local_368 = 0;
  local_364 = 0;
  puVar6 = local_430;
  for (iVar4 = 0x2f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  iVar4 = FUN_0049d1c0(local_4a4);
  *(int *)(param_1 + 0x31c) = iVar4;
  if (DAT_009ab94c == '\0') {
    local_4a8 = 0;
    if (0 < iVar4) {
      do {
        cVar2 = FUN_0049cd40(local_430);
        if (cVar2 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_468,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_484,"")
          ;
          iVar4 = FUN_005821a0(4,local_484,0,local_468);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                          "Failed to get gameInput");
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_484);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_468);
        }
        FUN_004466d0(local_430);
        if ((*(int *)(param_1 + 0x128) == 0) || (cVar2 = FUN_0045d340(), cVar2 == '\0')) {
          if (*(char *)(param_1 + 0x3ee) == '\0') {
            cVar2 = *(char *)(*(int *)(param_1 + 0x2d8) + 0xe3);
          }
          else {
            cVar2 = *(char *)(param_1 + 0xa29);
          }
          if (((cVar2 == '\0') && (*(char *)(param_1 + 300) == '\0')) &&
             (puVar6 = *(undefined4 **)(param_1 + 0x228),
             puVar6 != *(undefined4 **)(param_1 + 0x22c))) {
            do {
              uVar1 = *puVar6;
              cVar2 = FUN_0049d5b0(local_360,uVar1);
              if (cVar2 == '\0') {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_4a0,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_44c,"");
                iVar4 = FUN_005821a0(4,local_44c,0,local_4a0);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40)
                                ,"Failed to get playerInput");
                FUN_00582270();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_44c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_4a0);
              }
              if (puVar6 == *(undefined4 **)(param_1 + 0x228)) {
                FUN_00446ff0(local_430,local_360);
              }
              FUN_00448520(local_360,uVar1);
              puVar6 = puVar6 + 1;
            } while (puVar6 != *(undefined4 **)(param_1 + 0x22c));
          }
        }
        local_4a8 = local_4a8 + 1;
        FUN_0049cd80();
      } while (local_4a8 < *(int *)(param_1 + 0x31c));
      return 1;
    }
  }
  else {
    local_190 = 0;
    local_18c = 0;
    local_188 = 0;
    local_184 = 0;
    puVar6 = local_270;
    for (iVar5 = 0x37; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    uVar1 = **(undefined4 **)(param_1 + 0x228);
    iVar5 = 0;
    if (0 < iVar4) {
      do {
        cVar2 = FUN_0049d5b0(local_360,uVar1);
        if (cVar2 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44c,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4a0,"")
          ;
          iVar4 = FUN_005821a0(4,local_4a0,0,local_44c);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                          "Failed to get playerInput");
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4a0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44c);
        }
        (**(code **)(*DAT_0095f8d4 + 0x2c))(uVar1,local_270);
        cVar2 = FUN_0049cd40(auStack_438);
        if (cVar2 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_48c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_470,"");
          iVar4 = FUN_005821a0(4,abStack_470,0,abStack_48c);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                          "Failed to get gameInput");
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_470)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48c)
          ;
        }
        FUN_004466d0(auStack_438);
        FUN_005bb480(*(undefined4 *)(param_1 + 0x184));
        piVar3 = (int *)(**(code **)(*DAT_0097d764 + 0x70))();
        (**(code **)(*piVar3 + 0x40))(&DAT_009abd18);
        iVar5 = iVar5 + 1;
        FUN_0049cd80();
      } while (iVar5 < *(int *)(param_1 + 0x31c));
    }
  }
  return 1;
}


