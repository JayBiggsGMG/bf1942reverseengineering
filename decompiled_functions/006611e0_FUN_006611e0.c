// Function: FUN_006611e0
// Address: 006611e0


void __thiscall FUN_006611e0(int param_1,int *param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_1a4 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_19c [16];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_18c [12];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_180 [92];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_124 [12];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_118 [24];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_100 [92];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_a4 [36];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_80 [128];
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    iVar1 = 0;
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      iVar1 = **(int **)(param_1 + 0x18);
    }
    if (*(int *)(*(int *)(iVar1 + 8) + 0x4c) != 0) {
      iVar1 = 0;
      if (*(int **)(param_1 + 0x18) != (int *)0x0) {
        iVar1 = **(int **)(param_1 + 0x18);
      }
      iVar1 = (**(code **)(**(int **)(*(int *)(iVar1 + 8) + 0x4c) + 0xc))();
      if (iVar1 == DAT_008dcd3c) {
        if (*(int **)(param_1 + 0x18) == (int *)0x0) {
          iVar1 = 0;
        }
        else {
          iVar1 = **(int **)(param_1 + 0x18);
        }
        iVar1 = *(int *)(iVar1 + 8);
        piVar6 = *(int **)(iVar1 + 0x4c);
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_80,2);
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_180,2);
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_100,2);
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar6 + 0x14))();
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)abStack_80,
                                 "ObjectSpawner: ");
        std::operator<<(pbVar3,pbVar2);
        iVar8 = *param_2;
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        str(abStack_80);
        (**(code **)(iVar8 + 0x10))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe38);
        iVar8 = *(int *)(iVar1 + 0x154);
        pbVar3 = std::operator<<(abStack_18c,"Team: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar8);
        iVar8 = *param_2;
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        str((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            abStack_18c);
        (**(code **)(iVar8 + 0x10))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe2c);
        iVar1 = *(int *)(iVar1 + 0x124);
        pbVar3 = std::operator<<(abStack_118,"OSId: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar1);
        iVar1 = *param_2;
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        str((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            abStack_118);
        (**(code **)(iVar1 + 0x10))(0x41000000);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe20);
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(abStack_124);
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(abStack_1a4);
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(abStack_a4);
        return;
      }
      iVar1 = 0;
      if (*(int **)(param_1 + 0x18) != (int *)0x0) {
        iVar1 = **(int **)(param_1 + 0x18);
      }
      iVar1 = (**(code **)(**(int **)(*(int *)(iVar1 + 8) + 0x4c) + 0xc))();
      if (iVar1 == DAT_008dcd4c) {
        if (*(int **)(param_1 + 0x18) == (int *)0x0) {
          iVar1 = 0;
        }
        else {
          iVar1 = **(int **)(param_1 + 0x18);
        }
        piVar6 = *(int **)(*(int *)(iVar1 + 8) + 0x4c);
        pbVar4 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *)FUN_0045baf0();
        if (pbVar4 == (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0) {
          pbVar4 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    *)0x0;
        }
        else {
          std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (pbVar4,2);
          *(undefined ***)(pbVar4 + 0x4c) = &PTR_LAB_009195e0;
        }
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar6 + 0x14))();
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)pbVar4,
                                 "ControlPoint: ");
        std::operator<<(pbVar3,pbVar2);
        iVar1 = *param_2;
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        str(pbVar4);
        (**(code **)(iVar1 + 0x10))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe38);
        if (pbVar4 != (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0) {
          (*(code *)**(undefined4 **)(pbVar4 + *(int *)(*(int *)pbVar4 + 4)))();
        }
        pbVar4 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *)FUN_0045baf0();
        if (pbVar4 == (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0) {
          pbVar4 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    *)0x0;
        }
        else {
          std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (pbVar4,2);
          *(undefined ***)(pbVar4 + 0x4c) = &PTR_LAB_009195e0;
        }
        iVar1 = piVar6[0xb3];
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)pbVar4,
                                 "Team: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar1);
        iVar1 = *param_2;
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        str(pbVar4);
        (**(code **)(iVar1 + 0x10))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe2c);
        if (pbVar4 != (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0) {
          (*(code *)**(undefined4 **)(pbVar4 + *(int *)(*(int *)pbVar4 + 4)))();
        }
        pbVar4 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *)FUN_0045baf0();
        if (pbVar4 == (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0) {
          pbVar4 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    *)0x0;
        }
        else {
          std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (pbVar4,2);
          *(undefined ***)(pbVar4 + 0x4c) = &PTR_LAB_009195e0;
        }
        iVar1 = piVar6[0xc5];
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)pbVar4,
                                 "ObjectSpawnerId: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar1);
        iVar1 = *param_2;
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        str(pbVar4);
        (**(code **)(iVar1 + 0x10))(0x41000000);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe20);
        if (pbVar4 != (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0) {
          (*(code *)**(undefined4 **)(pbVar4 + *(int *)(*(int *)pbVar4 + 4)))(1);
        }
        pbVar4 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *)FUN_0045baf0(0x80);
        if (pbVar4 == (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0) {
          pbVar4 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    *)0x0;
        }
        else {
          std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (pbVar4,2);
          *(undefined ***)(pbVar4 + 0x4c) = &PTR_LAB_009195e0;
        }
        iVar1 = piVar6[0xc3];
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)pbVar4,
                                 "SpawnGroupId: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar1);
        iVar1 = *param_2;
        uVar5 = std::
                basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ::str(pbVar4);
        (**(code **)(iVar1 + 0x10))(0x41000000,0x43c00000,uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe14);
        return;
      }
      iVar1 = 0;
      if (*(int **)(param_1 + 0x18) != (int *)0x0) {
        iVar1 = **(int **)(param_1 + 0x18);
      }
      iVar1 = (**(code **)(**(int **)(*(int *)(iVar1 + 8) + 0x4c) + 0xc))();
      if (iVar1 == DAT_008dcd34) {
        piVar6 = (int *)FUN_004f7910();
        piVar6 = *(int **)(*(int *)(*piVar6 + 8) + 0x4c);
        pbVar4 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *)FUN_0045baf0();
        if (pbVar4 == (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0) {
          pbVar4 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    *)0x0;
        }
        else {
          std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (pbVar4,2);
          *(undefined ***)(pbVar4 + 0x4c) = &PTR_LAB_009195e0;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_19c);
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar6 + 0x14))();
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)pbVar4,
                                 "SpawnPoint: ");
        std::operator<<(pbVar3,pbVar2);
        iVar1 = *param_2;
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        str(pbVar4);
        (**(code **)(iVar1 + 0x10))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe38);
        if (pbVar4 != (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0) {
          (*(code *)**(undefined4 **)(pbVar4 + *(int *)(*(int *)pbVar4 + 4)))();
        }
        pbVar4 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *)FUN_0045baf0();
        if (pbVar4 == (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0) {
          pbVar4 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    *)0x0;
        }
        else {
          std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (pbVar4,2);
          *(undefined ***)(pbVar4 + 0x4c) = &PTR_LAB_009195e0;
        }
        iVar1 = piVar6[0x82];
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)pbVar4,
                                 "Group: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar1);
        iVar1 = *param_2;
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        str(pbVar4);
        (**(code **)(iVar1 + 0x10))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe2c);
        if (pbVar4 != (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0) {
          (*(code *)**(undefined4 **)(pbVar4 + *(int *)(*(int *)pbVar4 + 4)))();
        }
        pbVar4 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *)FUN_0045baf0();
        if (pbVar4 == (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x0) {
          pbVar4 = (basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    *)0x0;
        }
        else {
          std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (pbVar4,2);
          *(undefined ***)(pbVar4 + 0x4c) = &PTR_LAB_009195e0;
        }
        uVar7 = piVar6[0x81];
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)pbVar4,
                                 "SpawnId: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar7);
        iVar1 = *param_2;
        std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        str(pbVar4);
        (**(code **)(iVar1 + 0x10))(0x41000000);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe40);
      }
    }
  }
  return;
}


