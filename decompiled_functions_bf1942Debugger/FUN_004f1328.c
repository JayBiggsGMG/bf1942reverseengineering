/*
 * Program: BF1942_r.exe
 * Function: FUN_004f1328
 * Entry: 004f1328
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004f1328(int param_1)

{
  double dVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  uint extraout_EAX;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  int local_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  local_c = FUN_00603842();
  iVar3 = FUN_00603914(0x20);
  local_8 = FUN_00603914(8);
  cVar2 = FUN_00603ada();
  if (*(char *)(param_1 + 0x20) == '\0') {
    dVar1 = (double)iVar3;
    *(int *)(in_ECX + 0x80) = iVar3;
    if (iVar3 < 0) {
      dVar1 = dVar1 + 4294967296.0;
    }
    *(double *)(in_ECX + 0x78) = dVar1 / (double)_DAT_00bfbcc4;
    local_48 = iVar3;
    FUN_006043e2();
    if ((cVar2 == '\0') || (FUN_004efe20(param_1), *(char *)(param_1 + 0x20) == '\0')) {
      do {
        if (local_8 == 0) {
          FUN_006043e2();
          iVar3 = FUN_00603842();
          *(int *)(in_ECX + 4) = iVar3 - local_c;
          return CONCAT31((int3)((uint)(iVar3 - local_c) >> 8),1);
        }
        local_8 = local_8 + -1;
        cVar2 = FUN_004f0ed7(param_1);
      } while (cVar2 != '\0');
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"BFMultiPlayer\\GhostManager.cpp");
      iVar3 = FUN_006018db(2,local_44,0x586,local_28);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_64,"Failed to receive ghostmanager");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    }
    else {
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined1 *)(param_1 + 0x20) = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"BFMultiPlayer\\GhostManager.cpp");
      iVar3 = FUN_006018db(2,local_44,0x57b,local_28);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Failed to read GhostManagerHeader");
      FUN_00601a5c();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    pbVar4 = local_28;
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"BFMultiPlayer\\GhostManager.cpp");
    iVar3 = FUN_006018db(2,local_28,0x564,local_44);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Failed to read GhostManagerHeader");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    pbVar4 = local_44;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
  *(undefined4 *)(in_ECX + 0x10) = 2;
  return extraout_EAX & 0xffffff00;
}


