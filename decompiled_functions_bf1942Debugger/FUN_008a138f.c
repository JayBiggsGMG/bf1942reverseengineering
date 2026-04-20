/*
 * Program: BF1942_r.exe
 * Function: FUN_008a138f
 * Entry: 008a138f
 * Naming: address-based
 */


undefined1 FUN_008a138f(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 local_48 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x24) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"mMapInfo");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AI\\AIPathfinding.cpp");
    FUN_006018db(3,local_20,0x207,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  cVar1 = FUN_0080416c();
  uVar2 = 0;
  if (cVar1 != '\0') {
    iVar3 = FUN_008dd8c1(param_1);
    if (iVar3 == -1) {
      uVar2 = 0;
    }
    else {
      cVar1 = FUN_0089f4e5(param_1,iVar3);
      if (cVar1 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"sMap.isUsed(pos,cellInfo)");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"AI\\AIPathfinding.cpp");
        iVar4 = FUN_006018db(3,local_3c,0x211,local_20);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "AIPathfinding::getStrategicPosition");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
      puVar5 = (undefined4 *)FUN_008a0d55(local_48,param_1,iVar3);
      *param_2 = *puVar5;
      param_2[1] = puVar5[1];
      param_2[2] = puVar5[2];
      uVar2 = 1;
    }
  }
  return uVar2;
}


