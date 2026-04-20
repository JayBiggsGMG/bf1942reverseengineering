/*
 * Program: BF1942_r.exe
 * Function: FUN_005cd46b
 * Entry: 005cd46b
 * Naming: address-based
 */


void FUN_005cd46b(void)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  cVar2 = FUN_00566599();
  if ((cVar2 == '\0') && (*(int *)(in_ECX + 0x134) == -1)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"WorldObjTemplBF\\DestroyTargetObjective.cpp");
    iVar3 = FUN_006018db(0,local_3c,0x4d,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "This object has been destroyed and has no armor.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    return;
  }
  puVar1 = (undefined4 *)(in_ECX + 0x134);
  (**(code **)(*DAT_00c285dc + 0x18))(*puVar1);
  iVar3 = thunk_FUN_004204e0();
  if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0xac), iVar4 = thunk_FUN_004a9493(), iVar4 != iVar3)
     ) {
    (**(code **)(**(int **)(in_ECX + 0x130) + 0xc))(puVar1,1);
  }
  else {
    (**(code **)(**(int **)(in_ECX + 0x130) + 8))(puVar1,1);
  }
  (**(code **)(**(int **)(in_ECX + 0x130) + 4))(puVar1,1);
  *puVar1 = 0xffffffff;
  return;
}


