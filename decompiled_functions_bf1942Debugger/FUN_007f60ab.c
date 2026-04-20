/*
 * Program: BF1942_r.exe
 * Function: FUN_007f60ab
 * Entry: 007f60ab
 * Naming: address-based
 */


undefined4 FUN_007f60ab(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 *puVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [4];
  undefined1 local_28 [24];
  undefined1 local_10 [4];
  undefined1 local_c [8];
  
  piVar1 = param_1;
  if (*(char *)(in_ECX + 0x28) == '\0') {
    uVar5 = 1;
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0xc))();
    if (iVar3 != 0xc3ea) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"player->getClassID() == world::CID_BFPlayer");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"AI\\AILODManager.cpp");
      iVar3 = FUN_006018db(3,local_48,0x105,local_2c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Tried to lod against a player that does not support BFPlayer.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    cVar2 = (**(code **)(*piVar1 + 0x58))();
    if ((cVar2 == '\0') && ((char)piVar1[0x6a] != '\0')) {
      param_1 = (int *)(**(code **)(*piVar1 + 0x44))();
      piVar4 = (int *)FUN_007f5840(local_10,&param_1);
      iVar3 = *piVar4;
      if (iVar3 == *(int *)(in_ECX + 8)) {
        iVar3 = thunk_FUN_00494e6c(4);
        if (iVar3 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_00833892(piVar1);
        }
        param_1 = (int *)(**(code **)(*piVar1 + 0x44))();
        uVar5 = FUN_007f5750(uVar5);
        uVar5 = FUN_007f546c(&param_1,uVar5);
        FUN_007f55c8(uVar5);
        FUN_007f5d42(local_c,local_28);
        FUN_007f5399();
        FUN_007f5399();
        FUN_007f5399();
        FUN_007f576f(*(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x24));
        param_1 = (int *)(**(code **)(*piVar1 + 0x44))();
        puVar6 = &param_1;
      }
      else {
        FUN_007f576f(*(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x24));
        puVar6 = (undefined4 *)(iVar3 + 0xc);
      }
      FUN_00619f56(local_c,puVar6);
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}


