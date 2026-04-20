/*
 * Program: BF1942_r.exe
 * Function: FUN_0089e0a2
 * Entry: 0089e0a2
 * Naming: address-based
 */


void FUN_0089e0a2(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined4 *puVar5;
  float fVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  if (*(char *)(in_ECX + 4) != '\0') {
    local_8 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
    if (local_8 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"activePlayer");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"AI\\AIDebugRenderer.cpp");
      iVar4 = FUN_006018db(3,local_24,0x8d,local_40);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "No local human player");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    local_8 = (int *)(**(code **)(*local_8 + 0x34))();
    if (local_8 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"camObj");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"AI\\AIDebugRenderer.cpp");
      iVar4 = FUN_006018db(3,local_40,0x8f,local_24);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "No camera for active player");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    local_8 = (int *)(**(code **)(*local_8 + 8))(0xc378);
    if (local_8 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"camObj2");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"AI\\AIDebugRenderer.cpp");
      iVar4 = FUN_006018db(3,local_40,0x91,local_24);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "Camera of active player doesn\'t support IObject interface");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    iVar4 = (**(code **)(*local_8 + 0x3c))();
    local_8 = *(int **)(in_ECX + 0xc);
    uVar1 = *(undefined4 *)(iVar4 + 0x20);
    uVar2 = *(undefined4 *)(iVar4 + 0x24);
    uVar3 = *(undefined4 *)(iVar4 + 0x28);
    if (local_8 != (undefined4 *)0x0) goto LAB_0089e252;
    for (; local_8 != *(undefined4 **)(in_ECX + 0xc); local_8 = (int *)*local_8) {
      FUN_006a529a(local_8[2],local_8[3],local_8[4],local_8[5],local_8[6],local_8[7],local_8[8]);
LAB_0089e252:
    }
    if (*(undefined4 **)(in_ECX + 0x18) == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)**(undefined4 **)(in_ECX + 0x18);
    }
    for (; puVar5 != *(undefined4 **)(in_ECX + 0x18); puVar5 = (undefined4 *)*puVar5) {
      FUN_00845b4b(puVar5[7]);
      if ((float)puVar5[6] == 0.0) {
        fVar6 = std::numeric_limits<float>::max();
        puVar5[6] = -fVar6;
      }
    }
    local_8 = *(int **)(in_ECX + 0x24);
    if (local_8 != (undefined4 *)0x0) goto LAB_0089e2d8;
    for (; local_8 != *(undefined4 **)(in_ECX + 0x24); local_8 = (int *)*local_8) {
      FUN_006a2801(uVar1,uVar2,uVar3,local_8[2],local_8[3],local_8[4],local_8[5],local_8[6]);
LAB_0089e2d8:
    }
  }
  return;
}


