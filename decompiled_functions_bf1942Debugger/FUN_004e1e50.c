/*
 * Program: BF1942_r.exe
 * Function: FUN_004e1e50
 * Entry: 004e1e50
 * Naming: address-based
 */


int FUN_004e1e50(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int *local_c;
  int local_8;
  
  piVar2 = param_1;
  local_8 = in_ECX + 0x104;
  thunk_FUN_0042dbc5(0,0);
  if (param_1 != (int *)0x0) {
    if (0 < param_2) {
      param_1 = (int *)param_2;
      do {
        piVar3 = (int *)(**(code **)(*piVar2 + 0x2c))();
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x10))();
          if (piVar3[0x1a] == 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_44,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_28,"BFMultiPlayer\\GameServer.cpp");
            iVar4 = FUN_006018db(4,local_28,0x369,local_44);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                            "MultiSpawned object without network component");
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
          }
          else {
            *(undefined1 *)(piVar3[0x1a] + 0x14) = 1;
            (**(code **)(*DAT_00c54380 + 0x14))(piVar3);
            iVar4 = (**(code **)(*piVar2 + 0xc))();
            if (iVar4 == 0x9496) {
              (**(code **)(*piVar3 + 0xe8))();
            }
            local_c = piVar3;
            FUN_004e1030(&local_c);
          }
        }
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
    }
    iVar4 = thunk_FUN_0049cdff();
    if (iVar4 != 0) {
      piVar3 = *(int **)(in_ECX + 0x150);
      piVar1 = (int *)*piVar3;
      while (piVar1 != piVar3) {
        if (*(char *)(piVar1[4] + 8) != '\0') {
          uVar6 = (uint)*(ushort *)(*(int *)(**(int **)(in_ECX + 0x108) + 0x68) + 4);
          iVar4 = param_2;
          uVar5 = (**(code **)(*piVar2 + 0x1c))(uVar6,param_2);
          FUN_0051ab82(uVar5,uVar6,iVar4);
        }
        FUN_004daf0a();
        piVar3 = *(int **)(in_ECX + 0x150);
      }
    }
  }
  return local_8;
}


