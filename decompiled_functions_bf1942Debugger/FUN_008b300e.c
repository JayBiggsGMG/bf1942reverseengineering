/*
 * Program: BF1942_r.exe
 * Function: FUN_008b300e
 * Entry: 008b300e
 * Naming: address-based
 */


int FUN_008b300e(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  undefined4 uVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  cVar1 = (**(code **)(*param_1 + 100))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 4))(param_1);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIBotBehaviour\\BotBehaviour.cpp");
      iVar2 = *(int *)(*(int *)(in_ECX + 0xc) + 8);
      iVar3 = FUN_006018db(2,local_3c,0x69,local_20);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*param_1 + 0xe4))();
      pcVar7 = " ";
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Plan generator is not initiated: ");
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar2);
      pbVar5 = std::operator<<(pbVar5,pcVar7);
      std::operator<<(pbVar5,pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      iVar2 = (**(code **)(*param_1 + 0x5c))();
      if (iVar2 != 0) {
        (**(code **)(*param_1 + 0x5c))();
        FUN_00833bac(in_ECX);
        (**(code **)(*param_1 + 0x60))(0);
      }
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x5c))();
      if (iVar2 != 0) {
        uVar6 = *(undefined4 *)(in_ECX + 0xc);
        iVar2 = in_ECX;
        (**(code **)(*param_1 + 0x5c))();
        FUN_00833aae(iVar2,uVar6);
      }
      iVar2 = (**(code **)**(undefined4 **)(in_ECX + 0xc))(param_1);
      if (iVar2 != 0) {
        FUN_00833aae(*(undefined4 *)(in_ECX + 0xc),in_ECX);
        iVar3 = (**(code **)(*param_1 + 0x5c))();
        if ((iVar3 != 0) && (iVar3 = (**(code **)(*param_1 + 0x5c))(), iVar3 != iVar2)) {
          uVar6 = *(undefined4 *)(in_ECX + 0xc);
          (**(code **)(*param_1 + 0x5c))(uVar6);
          FUN_00833aae(uVar6,in_ECX);
        }
      }
    }
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x5c))();
  }
  return iVar2;
}


