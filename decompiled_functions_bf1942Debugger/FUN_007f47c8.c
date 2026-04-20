/*
 * Program: BF1942_r.exe
 * Function: FUN_007f47c8
 * Entry: 007f47c8
 * Naming: address-based
 */


void FUN_007f47c8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int in_ECX;
  undefined **ppuVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  undefined ***pppuVar12;
  undefined1 *puVar13;
  char *pcVar14;
  undefined4 uVar15;
  undefined8 local_58;
  undefined **local_50;
  undefined4 local_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int *local_10;
  undefined4 local_c;
  undefined1 local_5;
  
  piVar1 = DAT_00d34f40;
  *(undefined1 *)(in_ECX + 0x6c) = 0;
  local_10 = piVar1;
  FUN_007f4144();
  if ((*(char *)(in_ECX + 0x44) != '\0') || (*(char *)(in_ECX + 0x45) != '\0')) {
    if (piVar1 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"AITools\\ToolDebugPathfinding.cpp");
      iVar4 = FUN_006018db(2,local_2c,0x33a,local_48);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "Strategicsearch failed. No active pathfinding");
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"AITools\\ToolDebugPathfinding.cpp");
      iVar4 = FUN_006018db(0,local_48,0x2f6,local_2c);
      pcVar14 = " to ";
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "Strategic: ");
      pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
      std::operator<<(pbVar5,pcVar14);
      thunk_FUN_0043ce59();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      cVar2 = (**(code **)(*piVar1 + 0x58))(&local_c);
      if (cVar2 != '\0') {
        local_4c = *(undefined4 *)(in_ECX + 0x88);
        local_50 = &PTR_LAB_00ba2b64;
        FUN_0096ccc3();
        iVar4 = *piVar1;
        local_58 = 0x42a2309ce5400000;
        uVar10 = *(undefined4 *)(in_ECX + 0xc);
        uVar15 = 0;
        puVar13 = &local_5;
        pppuVar12 = &local_50;
        puVar11 = &local_58;
        uVar6 = FUN_007f2f30(param_3);
        uVar7 = FUN_007f2f30(param_2);
        uVar3 = (**(code **)(iVar4 + 0x78))
                          (local_c,param_1,uVar7,uVar6,uVar10,puVar11,pppuVar12,puVar13,uVar15);
        *(undefined1 *)(in_ECX + 0x6c) = uVar3;
        FUN_0096ccc3();
        if (*(char *)(in_ECX + 0x6c) == '\0') {
          FUN_007f4144();
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_2c,"AITools\\ToolDebugPathfinding.cpp");
          iVar4 = FUN_006018db(0,local_2c,0x30f,local_48);
          ppuVar9 = &PTR_LAB_00ba2d48;
          uVar8 = FUN_007f2d73();
          pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar4 + 0x40),"Success: ");
          pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar8)
          ;
          std::operator<<(pbVar5,(char *)ppuVar9);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
          FUN_007f4667(*(undefined4 *)(in_ECX + 8));
        }
        (**(code **)(*local_10 + 0x5c))(&local_c);
        return;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"AITools\\ToolDebugPathfinding.cpp");
      iVar4 = FUN_006018db(2,local_2c,0x2fb,local_48);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "Failed to require astar resource");
    }
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  return;
}


