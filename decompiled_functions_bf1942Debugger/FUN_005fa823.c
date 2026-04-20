/*
 * Program: BF1942_r.exe
 * Function: FUN_005fa823
 * Entry: 005fa823
 * Naming: address-based
 */


void FUN_005fa823(undefined4 param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (param_2 == 0) {
    piVar7 = *(int **)(in_ECX + 0x14);
    local_8 = in_ECX;
    while( true ) {
      if (*(int *)(in_ECX + 0x18) == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = *(int **)(*(int *)(in_ECX + 0x18) + 8);
      }
      if (piVar7 == piVar5) break;
      iVar3 = (**(code **)(*piVar7 + 0x10))();
      if (((*(uint *)(iVar3 + 4) & 1) == 0) && ((*(uint *)(iVar3 + 4) & 0x200) != 0)) {
        iVar3 = (**(code **)(*piVar7 + 0x10))();
        if (*(int **)(iVar3 + 0x60) == (int *)0x0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_40,"Engine\\WorldPhysics\\ResponseManager.cpp");
          iVar3 = FUN_006018db(4,local_40,0xcf,local_24);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "no physicsNode!");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        }
        else {
          cVar2 = (**(code **)(**(int **)(iVar3 + 0x60) + 0xbc))();
          if (cVar2 == '\0') {
            uVar4 = (**(code **)(*piVar7 + 0x10))();
            FUN_005fa28b(param_1,uVar4);
            (**(code **)(*piVar7 + 0x24))(param_1);
          }
        }
      }
      piVar7 = (int *)piVar7[2];
    }
    piVar7 = *(int **)(in_ECX + 0xc);
    while( true ) {
      iVar3 = local_8;
      if (*(int *)(local_8 + 0x10) == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = *(int **)(*(int *)(local_8 + 0x10) + 8);
      }
      if (piVar7 == piVar5) break;
      iVar3 = (**(code **)(*piVar7 + 0x10))();
      if ((*(uint *)(iVar3 + 4) & 1) == 0) {
        piVar5 = piVar7;
        piVar1 = (int *)(*(uint *)(iVar3 + 4) & 0x200);
        while (piVar1 != (int *)0x0) {
          iVar3 = (**(code **)(*piVar5 + 0x10))();
          if (((*(uint *)(iVar3 + 4) & 1) == 0) && ((*(uint *)(iVar3 + 4) & 0x200) != 0)) {
            iVar3 = (**(code **)(*piVar5 + 0x10))();
            piVar1 = *(int **)(iVar3 + 0x60);
            if (piVar1 == (int *)0x0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_24,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_40,"Engine\\WorldPhysics\\ResponseManager.cpp");
              iVar3 = FUN_006018db(4,local_40,0xeb,local_24);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                              "no physicsNode!");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_40);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_24);
            }
            else {
              cVar2 = (**(code **)(*piVar1 + 0xbc))();
              if ((cVar2 == '\0') && (cVar2 = (**(code **)(*piVar1 + 0xcc))(), cVar2 == '\0')) {
                uVar4 = (**(code **)(*piVar5 + 0x10))();
                FUN_005fa28b(param_1,uVar4);
                (**(code **)(*piVar5 + 0x24))(param_1);
              }
            }
          }
          piVar5 = (int *)(**(code **)(*piVar5 + 0x40))();
          piVar1 = piVar5;
        }
      }
      piVar7 = (int *)piVar7[2];
    }
    piVar7 = *(int **)(local_8 + 0x14);
    while( true ) {
      iVar6 = *(int *)(iVar3 + 0x18);
      if (iVar6 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = *(int **)(iVar6 + 8);
      }
      if (piVar7 == piVar5) break;
      iVar6 = (**(code **)(*piVar7 + 0x10))();
      if (((*(uint *)(iVar6 + 4) & 1) == 0) && ((*(uint *)(iVar6 + 4) & 0x200) != 0)) {
        iVar6 = (**(code **)(*piVar7 + 0x10))();
        (**(code **)(*piVar7 + 0x1c))(*(undefined4 *)(iVar6 + 0x60));
      }
      piVar7 = (int *)piVar7[2];
    }
    piVar7 = *(int **)(iVar3 + 0xc);
    while( true ) {
      if (*(int *)(local_8 + 0x10) == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = *(int **)(*(int *)(local_8 + 0x10) + 8);
      }
      if (piVar7 == piVar5) break;
      iVar3 = (**(code **)(*piVar7 + 0x10))();
      if ((*(uint *)(iVar3 + 4) & 1) == 0) {
        piVar5 = piVar7;
        piVar1 = (int *)(*(uint *)(iVar3 + 4) & 0x200);
        while (piVar1 != (int *)0x0) {
          iVar3 = (**(code **)(*piVar5 + 0x10))();
          if (((*(uint *)(iVar3 + 4) & 1) == 0) && ((*(uint *)(iVar3 + 4) & 0x200) != 0)) {
            iVar3 = (**(code **)(*piVar5 + 0x10))();
            piVar1 = *(int **)(iVar3 + 0x60);
            cVar2 = (**(code **)(*piVar1 + 0xbc))();
            if (cVar2 == '\0') {
              (**(code **)(*piVar5 + 0x1c))(piVar1);
              (**(code **)(*piVar5 + 0x20))(piVar1,0x3ee66666,0x3f666666,0x3ee66666,0x40000000,0,0);
            }
          }
          piVar5 = (int *)(**(code **)(*piVar5 + 0x40))();
          piVar1 = piVar5;
        }
      }
      piVar7 = (int *)piVar7[2];
    }
  }
  else if (((*(uint *)(param_2 + 4) & 1) == 0) && ((*(uint *)(param_2 + 4) & 0x200) != 0)) {
    piVar7 = *(int **)(param_2 + 0x60);
    if (piVar7 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\WorldPhysics\\ResponseManager.cpp");
      iVar3 = FUN_006018db(2,local_24,0xba,local_40);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Making a seprarate collisionDetection test for not physicsNode object; only resetting."
                     );
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    else {
      piVar5 = *(int **)(param_2 + 100);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x28))(DAT_00bfdbe4 + -1);
      }
      cVar2 = (**(code **)(*piVar7 + 0xcc))();
      if (cVar2 == '\0') {
        if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
          FUN_00617943(&DAT_00bfdbec,"singleObject_checkVsObjects");
        }
        FUN_005fa28b(param_1,param_2);
        if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
           (FUN_00618534(DAT_00bfdbec), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
          FUN_00617943(&DAT_00bfdbe8,"singleObject_checkVsTerrain");
        }
        (**(code **)(*piVar5 + 0x24))(param_1);
        if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
          FUN_00618534(DAT_00bfdbe8);
        }
      }
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x1c))(piVar7);
        (**(code **)(*piVar5 + 0x20))(piVar7,0x3ee66666,0x3f666666,0x3ee66666,0x40000000,0,0);
      }
    }
  }
  return;
}


