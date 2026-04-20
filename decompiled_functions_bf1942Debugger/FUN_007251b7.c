/*
 * Program: BF1942_r.exe
 * Function: FUN_007251b7
 * Entry: 007251b7
 * Naming: address-based
 */


void FUN_007251b7(int *param_1)

{
  int *piVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 uVar5;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  local_1c8 [128];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  local_148 [128];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int *local_10;
  int local_c;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_8;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
    iVar2 = 0;
    if (*(int **)(in_ECX + 0x18) != (int *)0x0) {
      iVar2 = **(int **)(in_ECX + 0x18);
    }
    if (*(int *)(*(int *)(iVar2 + 8) + 0x4c) != 0) {
      iVar2 = 0;
      if (*(int **)(in_ECX + 0x18) != (int *)0x0) {
        iVar2 = **(int **)(in_ECX + 0x18);
      }
      iVar2 = (**(code **)(**(int **)(*(int *)(iVar2 + 8) + 0x4c) + 0xc))();
      if (iVar2 == 0x94a1) {
        if (*(int **)(in_ECX + 0x18) == (int *)0x0) {
          iVar2 = 0;
        }
        else {
          iVar2 = **(int **)(in_ECX + 0x18);
        }
        iVar2 = *(int *)(iVar2 + 8);
        piVar1 = *(int **)(iVar2 + 0x4c);
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_1c8,2);
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_148,2);
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_c8,2);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar1 + 0x14))();
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_1c8,
                                 "ObjectSpawner: ");
        std::operator<<(pbVar4,pbVar3);
        local_10 = (int *)*param_1;
        uVar5 = std::
                basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ::str(local_1c8);
        (**(code **)((int)local_10 + 0x10))(0x41000000,0x43a20000,uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        iVar8 = *(int *)(iVar2 + 0x154);
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_148,
                                 "Team: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar8);
        local_10 = (int *)*param_1;
        uVar5 = std::
                basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ::str(local_148);
        (**(code **)((int)local_10 + 0x10))(0x41000000,0x43ac0000,uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        iVar2 = *(int *)(iVar2 + 0x124);
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,
                                 "OSId: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar2);
        iVar2 = *param_1;
        uVar5 = std::
                basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ::str(local_c8);
        (**(code **)(iVar2 + 0x10))(0x41000000,0x43b60000,uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(local_c8);
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(local_148);
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(local_1c8);
      }
      else {
        iVar2 = 0;
        if (*(int **)(in_ECX + 0x18) != (int *)0x0) {
          iVar2 = **(int **)(in_ECX + 0x18);
        }
        iVar2 = (**(code **)(**(int **)(*(int *)(iVar2 + 8) + 0x4c) + 0xc))();
        if (iVar2 == 0x94a5) {
          if (*(int **)(in_ECX + 0x18) == (int *)0x0) {
            iVar2 = 0;
          }
          else {
            iVar2 = **(int **)(in_ECX + 0x18);
          }
          piVar1 = *(int **)(*(int *)(iVar2 + 8) + 0x4c);
          local_10 = piVar1;
          pbVar6 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    *)thunk_FUN_00494e6c(0x80);
          if (pbVar6 == (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x0) {
            pbVar6 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      *)0x0;
          }
          else {
            std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (pbVar6,2);
            *(undefined ***)(pbVar6 + 0x4c) = &PTR_LAB_00b84afc;
          }
          local_8 = pbVar6;
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar1 + 0x14))();
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)pbVar6,
                                   "ControlPoint: ");
          std::operator<<(pbVar4,pbVar3);
          local_c = *param_1;
          uVar5 = std::
                  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::str(pbVar6);
          (**(code **)(local_c + 0x10))(0x41000000,0x43a20000,uVar5);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
          if (pbVar6 != (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x0) {
            (*(code *)**(undefined4 **)(pbVar6 + *(int *)(*(int *)pbVar6 + 4)))(1);
          }
          pbVar6 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    *)thunk_FUN_00494e6c(0x80);
          if (pbVar6 == (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x0) {
            pbVar6 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      *)0x0;
          }
          else {
            std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (pbVar6,2);
            *(undefined ***)(pbVar6 + 0x4c) = &PTR_LAB_00b84afc;
          }
          iVar2 = local_10[0xb3];
          local_8 = pbVar6;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)pbVar6,
                                   "Team: ");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar2);
          local_c = *param_1;
          uVar5 = std::
                  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::str(pbVar6);
          (**(code **)(local_c + 0x10))(0x41000000,0x43ac0000,uVar5);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
          if (pbVar6 != (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x0) {
            (*(code *)**(undefined4 **)(pbVar6 + *(int *)(*(int *)pbVar6 + 4)))(1);
          }
          pbVar6 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    *)thunk_FUN_00494e6c(0x80);
          if (pbVar6 == (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x0) {
            pbVar6 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      *)0x0;
          }
          else {
            std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (pbVar6,2);
            *(undefined ***)(pbVar6 + 0x4c) = &PTR_LAB_00b84afc;
          }
          iVar2 = local_10[0xc5];
          local_8 = pbVar6;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)pbVar6,
                                   "ObjectSpawnerId: ");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar2);
          local_c = *param_1;
          uVar5 = std::
                  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::str(pbVar6);
          (**(code **)(local_c + 0x10))(0x41000000,0x43b60000,uVar5);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
          if (pbVar6 != (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x0) {
            (*(code *)**(undefined4 **)(pbVar6 + *(int *)(*(int *)pbVar6 + 4)))(1);
          }
          pbVar6 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    *)thunk_FUN_00494e6c(0x80);
          if (pbVar6 == (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x0) {
            pbVar6 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      *)0x0;
          }
          else {
            std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (pbVar6,2);
            *(undefined ***)(pbVar6 + 0x4c) = &PTR_LAB_00b84afc;
          }
          iVar2 = local_10[0xc3];
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)pbVar6,
                                   "SpawnGroupId: ");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar2);
          iVar2 = *param_1;
          uVar5 = std::
                  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::str(pbVar6);
          (**(code **)(iVar2 + 0x10))(0x41000000,0x43c00000,uVar5);
          pbVar3 = local_2c;
        }
        else {
          iVar2 = 0;
          if (*(int **)(in_ECX + 0x18) != (int *)0x0) {
            iVar2 = **(int **)(in_ECX + 0x18);
          }
          iVar2 = (**(code **)(**(int **)(*(int *)(iVar2 + 8) + 0x4c) + 0xc))();
          if (iVar2 != 0x949d) {
            return;
          }
          if (*(int **)(in_ECX + 0x18) == (int *)0x0) {
            iVar2 = 0;
          }
          else {
            iVar2 = **(int **)(in_ECX + 0x18);
          }
          piVar1 = *(int **)(*(int *)(iVar2 + 8) + 0x4c);
          pbVar6 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    *)thunk_FUN_00494e6c(0x80);
          if (pbVar6 == (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x0) {
            pbVar6 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      *)0x0;
          }
          else {
            std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (pbVar6,2);
            *(undefined ***)(pbVar6 + 0x4c) = &PTR_LAB_00b84afc;
          }
          local_8 = pbVar6;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar1 + 0x14))();
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)pbVar6,
                                   "SpawnPoint: ");
          std::operator<<(pbVar4,pbVar3);
          local_c = *param_1;
          uVar5 = std::
                  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::str(pbVar6);
          (**(code **)(local_c + 0x10))(0x41000000,0x43a20000,uVar5);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
          if (pbVar6 != (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x0) {
            (*(code *)**(undefined4 **)(pbVar6 + *(int *)(*(int *)pbVar6 + 4)))(1);
          }
          pbVar6 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    *)thunk_FUN_00494e6c(0x80);
          if (pbVar6 == (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x0) {
            pbVar6 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      *)0x0;
          }
          else {
            std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (pbVar6,2);
            *(undefined ***)(pbVar6 + 0x4c) = &PTR_LAB_00b84afc;
          }
          iVar2 = piVar1[0x82];
          local_8 = pbVar6;
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)pbVar6,
                                   "Group: ");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar2);
          local_c = *param_1;
          uVar5 = std::
                  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::str(pbVar6);
          (**(code **)(local_c + 0x10))(0x41000000,0x43ac0000,uVar5);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
          if (pbVar6 != (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x0) {
            (*(code *)**(undefined4 **)(pbVar6 + *(int *)(*(int *)pbVar6 + 4)))(1);
          }
          pbVar6 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    *)thunk_FUN_00494e6c(0x80);
          if (pbVar6 == (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x0) {
            pbVar6 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      *)0x0;
          }
          else {
            std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (pbVar6,2);
            *(undefined ***)(pbVar6 + 0x4c) = &PTR_LAB_00b84afc;
          }
          uVar7 = piVar1[0x81];
          pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)pbVar6,
                                   "SpawnId: ");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar7);
          iVar2 = *param_1;
          uVar5 = std::
                  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::str(pbVar6);
          (**(code **)(iVar2 + 0x10))(0x41000000,0x43b60000,uVar5);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
          pbVar3 = local_48;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar3);
      }
    }
  }
  return;
}


