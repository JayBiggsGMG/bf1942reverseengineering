/*
 * Program: BF1942_r.exe
 * Function: FUN_00577806
 * Entry: 00577806
 * Naming: address-based
 */


void FUN_00577806(undefined4 param_1,undefined4 param_2,float param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  float local_10;
  int *local_c;
  undefined4 local_8;
  
  piVar2 = (int *)thunk_FUN_0042029c();
  if (piVar2 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\WorldObject\\ObjectManager.cpp");
    iVar3 = FUN_006018db(4,local_2c,0x9fe,local_48);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "trying to postMessage to NULL object");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  cVar1 = (**(code **)(*piVar2 + 0x1c))();
  if (cVar1 == '\0') {
    local_10 = param_3 + *(float *)(in_ECX + 0x160);
    puVar4 = (undefined4 *)0x0;
    if (*(undefined4 **)(in_ECX + 0x168) != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)**(undefined4 **)(in_ECX + 0x168);
    }
    for (; (puVar4 != *(undefined4 **)(in_ECX + 0x168) && ((float)puVar4[2] <= local_10));
        puVar4 = (undefined4 *)*puVar4) {
    }
    local_8 = param_2;
    local_c = piVar2;
    FUN_00576cc3(puVar4,&local_10);
  }
  return;
}


