/*
 * Program: BF1942_r.exe
 * Function: FUN_00641a5d
 * Entry: 00641a5d
 * Naming: address-based
 */


void FUN_00641a5d(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined1 local_64 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  puVar4 = DAT_00c56d7c;
  while (puVar4 != DAT_00c56d80) {
    piVar1 = (int *)(**(code **)(*(int *)*puVar4 + 8))(0xc378);
    if (piVar1 == (int *)0x0) break;
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x34))();
    local_18 = puVar2[1];
    local_1c = *puVar2;
    local_14 = puVar2[2];
    thunk_FUN_0046e4f4(local_64,&local_10);
    fVar5 = (float10)thunk_FUN_00428c37();
    if (fVar5 < (float10)2.0 == (fVar5 == (float10)2.0)) {
      puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x34))();
      local_c = puVar2[1];
      local_10 = *puVar2;
      local_8 = puVar2[2];
      puVar4 = puVar4 + 1;
    }
    else {
      (**(code **)(*piVar1 + 0x14))();
      FUN_00641a27(local_20,puVar4);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_58,"Engine\\ToolTerrain\\Editor.cpp");
  iVar3 = FUN_006018db(0,local_58,0x15b,local_3c);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                  "Done optimizing roadMarkers");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return;
}


