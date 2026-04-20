// Original: getFiringPose
// Cleaned: getFiringPose
// Address: 0x085A9760


/* dice::bf::ai::(anonymous namespace)::getFiringPose(bool&, dice::bf::ai::SoldierPose&,
   dice::bf::ai::Information*, dice::bf::ai::Information*, dice::ref2::Vec3, bool) */

void dice::bf::ai::(anonymous_namespace)::getFiringPose
               (undefined1 *param_1,undefined4 *param_2,int *param_3,int param_4,float param_5,
               float param_6,float param_7,char param_8)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  char cVar5;
  float *pfVar6;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined1 *puVar9;
  int iVar10;
  undefined8 uVar11;
  int aiStackY_94 [6];
  undefined4 local_6c;
  char local_65;
  undefined4 local_64;
  int local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  int local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  
  local_65 = param_8;
  if ((*(byte *)((int)param_3 + 6) & 0x40) == 0) {
    *param_1 = 0;
  }
  else {
    local_2c = 0;
    local_28 = (undefined4 *)0x0;
    local_24 = (undefined4 *)0x0;
    local_60 = param_3[8];
    std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_insert_aux
              ((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
               &local_2c,0,&local_60);
    local_64 = *(undefined4 *)(param_4 + 0x20);
    if (local_28 == local_24) {
      std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_insert_aux
                ((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                 &local_2c,local_28,&local_64,local_64);
    }
    else {
      if (local_28 != (undefined4 *)0x0) {
        *local_28 = local_64;
      }
      local_28 = local_28 + 1;
    }
    iVar10 = 0;
    uVar11 = (**(code **)(*param_3 + 0x28))(param_3);
    uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
    pfVar6 = (float *)uVar11;
    puVar4 = &local_6c;
    do {
      puVar9 = (undefined1 *)puVar4;
      local_6c = (&getFiringPose(bool&,dice::bf::ai::SoldierPose&,dice::bf::ai::Information*,dice::bf::ai::Information*,dice::ref2::Vec3,bool)
                   ::postures)[iVar10];
      local_3c = 0.0;
      local_38 = 0.0;
      local_34 = 0.0;
      piVar1 = (int *)param_3[8];
      *(undefined4 *)(puVar9 + -4) = uVar8;
      iVar2 = *piVar1;
      *(undefined4 *)(puVar9 + -8) = local_6c;
      *(int **)(puVar9 + -0xc) = piVar1;
      *(float **)(puVar9 + -0x10) = &local_4c;
      pcVar3 = *(code **)(iVar2 + 0xa4);
      *(undefined4 *)(puVar9 + -0x14) = 0x85a9814;
      (*pcVar3)();
      local_3c = *pfVar6 * local_4c + pfVar6[4] * local_48 + pfVar6[8] * local_44 + pfVar6[0xc];
      local_38 = pfVar6[1] * local_4c + pfVar6[5] * local_48 + pfVar6[9] * local_44 + pfVar6[0xd];
      local_34 = local_4c * pfVar6[2] + local_48 * pfVar6[6] + local_44 * pfVar6[10] + pfVar6[0xe];
      puVar7 = extraout_ECX;
      if (local_65 != '\0') {
LAB_085a9902:
        *param_1 = 1;
        *param_2 = local_6c;
        goto LAB_085a98e6;
      }
      local_4c = param_5;
      *(undefined4 *)(puVar9 + -8) = extraout_EDX;
      local_48 = param_6;
      local_44 = param_7;
      iVar2 = *IAIEnvironment::instance;
      *(undefined4 *)(puVar9 + -0xc) = 1;
      *(undefined4 *)(puVar9 + -0x10) = 0x3f400000;
      *(undefined4 *)(puVar9 + -0x14) = 0;
      *(int **)(puVar9 + -0x18) = &local_2c;
      *(float **)(puVar9 + -0x1c) = &local_4c;
      *(float **)(puVar9 + -0x20) = &local_5c;
      *(int **)(puVar9 + -0x24) = IAIEnvironment::instance;
      pcVar3 = *(code **)(iVar2 + 0x54);
      *(undefined4 *)(puVar9 + -0x28) = 0x85a98cf;
      local_5c = local_3c;
      local_58 = local_38;
      local_54 = local_34;
      cVar5 = (*pcVar3)();
      puVar7 = extraout_ECX_00;
      if (cVar5 != '\x01') goto LAB_085a9902;
      iVar10 = iVar10 + 1;
      uVar8 = extraout_EDX_00;
      puVar4 = (undefined4 *)(puVar9 + -4);
    } while (iVar10 < 3);
    *param_1 = 0;
    puVar7 = param_1;
LAB_085a98e6:
    *(undefined1 **)(puVar9 + -8) = puVar7;
    *(undefined1 **)(puVar9 + -0xc) = puVar7;
    *(int *)(puVar9 + -0x10) = (int)local_24 - local_2c >> 2;
    *(int *)(puVar9 + -0x14) = local_2c;
    *(undefined4 *)(puVar9 + -0x18) = 0x85a98fa;
    std::__simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::deallocate
              (*(IAIObject ***)(puVar9 + -0x14),*(uint *)(puVar9 + -0x10));
  }
  return;
}

