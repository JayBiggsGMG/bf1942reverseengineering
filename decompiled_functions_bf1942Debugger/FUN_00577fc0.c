/*
 * Program: BF1942_r.exe
 * Function: FUN_00577fc0
 * Entry: 00577fc0
 * Naming: address-based
 */


void FUN_00577fc0(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [32];
  undefined4 *local_10;
  undefined4 local_c;
  int local_8;
  
  *(undefined1 *)(in_ECX + 0x27) = 1;
  thunk_FUN_0042dbc5(0,0);
  thunk_FUN_0042dbc5(0,0);
  (**(code **)(*in_ECX + 0x60))();
  local_10 = (undefined4 *)thunk_FUN_0042a3bb();
  local_8 = *(int *)in_ECX[0x29];
  local_c = 0;
  if ((int *)local_8 != (int *)in_ECX[0x29]) {
    do {
      iVar1 = thunk_FUN_00420276();
      if ((iVar1 != 0) && (*(int **)(iVar1 + 0x50) != (int *)0x0)) {
        (**(code **)(**(int **)(iVar1 + 0x50) + 0x80))(iVar1);
      }
      thunk_FUN_0042936f();
    } while (local_8 != in_ECX[0x29]);
  }
  local_8 = *(int *)in_ECX[0x29];
  if ((int *)local_8 != (int *)in_ECX[0x29]) {
    do {
      iVar1 = local_8 + 0x10;
      iVar2 = thunk_FUN_00420276();
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x50) != 0)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_30,"Engine\\WorldObject\\ObjectManager.cpp");
        iVar2 = FUN_006018db(4,local_30,0xd6,local_4c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "should not hold any non root parents here");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      }
      thunk_FUN_0042baab(local_10,iVar1);
      thunk_FUN_0042936f();
    } while (local_8 != in_ECX[0x29]);
  }
  if (local_10 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)*local_10;
  }
  for (; puVar3 != local_10; puVar3 = (undefined4 *)*puVar3) {
    (**(code **)(*(int *)puVar3[2] + 0x18))();
  }
  FUN_0057662a();
  if ((int *)in_ECX[4] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[4] + 0x24))();
  }
  if ((int *)in_ECX[2] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[2] + 0x24))();
  }
  if ((int *)in_ECX[5] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[5] + 0x24))();
  }
  if ((int *)in_ECX[6] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[6] + 0x24))();
  }
  FUN_0050f978();
  FUN_0050f978();
  FUN_0050f978();
  FUN_0050f978();
  FUN_0050f978();
  *(undefined1 *)(in_ECX + 0x27) = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  in_ECX[7] = 0;
  thunk_FUN_0042bae5();
  return;
}


