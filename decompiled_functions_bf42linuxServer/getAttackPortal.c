// Original: getAttackPortal
// Cleaned: getAttackPortal
// Address: 0x085A9930


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::getAttackPortal(dice::bf::ai::Information*,
   dice::bf::ai::Weapon*, dice::bf::ai::Information*, dice::bf::ai::IPICover*,
   dice::bf::ai::Information*, dice::bf::ai::Information*, dice::bf::ai::IPICover*) */

int dice::bf::ai::(anonymous_namespace)::getAttackPortal
              (Information *param_1,Weapon *param_2,Information *param_3,IPICover *param_4,
              Information *param_5,Information *param_6,IPICover *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  AIObjectCover *pAVar6;
  float *pfVar7;
  float *pfVar8;
  AIObjectCover *unaff_EBX;
  uint uVar9;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  _Rb_tree_node *local_2c;
  int local_28;
  
  if (param_3 == (Information *)0x0) {
    if (param_6 == (Information *)0x0) {
      iVar5 = -1;
    }
    else {
      local_2c = (_Rb_tree_node *)0x0;
      local_2c = (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x18);
      uVar9 = 0;
      local_28 = 0;
      *(undefined4 *)local_2c = 0;
      *(undefined4 *)(local_2c + 4) = 0;
      *(_Rb_tree_node **)(local_2c + 8) = local_2c;
      *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
      pAVar6 = (AIObjectCover *)
               (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                         (*(int **)(*(int *)(param_7 + 4) + 0x20),0);
      iVar5 = AIObjectCover::getPortalCount(pAVar6);
      fVar4 = (*(float *)(*(int *)(param_2 + 0xc) + 0x18) +
              *(float *)(*(int *)(param_2 + 0xc) + 0x1c)) * _DAT_086648e8;
      if (0 < iVar5) {
        do {
          pAVar6 = (AIObjectCover *)
                   (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                             (*(int **)(*(int *)(param_7 + 4) + 0x20),0,unaff_EBX,unaff_EBX);
          pfVar7 = (float *)AIObjectCover::getPortalCenter(pAVar6,uVar9);
          local_3c = *pfVar7;
          local_38 = pfVar7[1];
          local_34 = pfVar7[2];
          local_44 = 0.0;
          local_4c = 0.0;
          local_48 = 0.0;
          pfVar7 = (float *)(**(code **)(*(int *)param_6 + 0x28))(param_6);
          local_4c = *pfVar7 * local_3c + pfVar7[4] * local_38 + pfVar7[8] * local_34 + pfVar7[0xc];
          local_48 = pfVar7[1] * local_3c + pfVar7[5] * local_38 + pfVar7[9] * local_34 +
                     pfVar7[0xd];
          local_44 = local_3c * pfVar7[2] + local_38 * pfVar7[6] + local_34 * pfVar7[10] +
                     pfVar7[0xe];
          local_5c = 0.0;
          local_58 = 0.0;
          local_54 = 0.0;
          pfVar7 = (float *)(**(code **)(*(int *)param_6 + 0x28))(param_6);
          pAVar6 = (AIObjectCover *)
                   (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                             (*(int **)(*(int *)(param_7 + 4) + 0x20),0);
          pfVar8 = (float *)AIObjectCover::getPortalNormal(pAVar6,uVar9);
          fVar1 = *pfVar8;
          fVar2 = pfVar8[1];
          fVar3 = pfVar8[2];
          local_5c = pfVar7[8] * fVar3 + *pfVar7 * fVar1 + pfVar7[4] * fVar2;
          local_58 = pfVar7[1] * fVar1 + pfVar7[5] * fVar2 + pfVar7[9] * fVar3;
          local_8c = local_5c * fVar4;
          local_54 = pfVar7[2] * fVar1 + fVar2 * pfVar7[6] + fVar3 * pfVar7[10];
          local_88 = local_58 * fVar4;
          local_84 = local_54 * fVar4;
          local_7c = local_8c + local_4c;
          local_78 = local_88 + local_48;
          local_74 = local_84 + local_44;
          local_6c = local_7c;
          local_68 = local_78;
          local_64 = local_74;
          pfVar7 = (float *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
          local_8c = local_6c - *pfVar7;
          fVar1 = local_68 - pfVar7[1];
          local_84 = local_64 - pfVar7[2];
          local_88 = _DAT_0866ebd4 / SQRT(local_84 * local_84 + fVar1 * fVar1 + local_8c * local_8c)
          ;
          local_84 = local_84 * local_88;
          local_8c = local_8c * local_88;
          local_88 = local_88 * fVar1;
          local_ac = local_5c * _DAT_08679588;
          local_a8 = local_58 * _DAT_08679588;
          local_a4 = _DAT_08679588 * local_54;
          local_9c = local_4c - local_ac;
          local_98 = local_48 - local_a8;
          local_94 = local_44 - local_a4;
          local_7c = local_9c;
          local_78 = local_98;
          local_74 = local_94;
          pfVar7 = (float *)(**(code **)(*(int *)param_5 + 0x1c))(param_5);
          local_ac = *pfVar7 - local_9c;
          local_a8 = pfVar7[1] - local_98;
          local_a4 = pfVar7[2] - local_94;
          local_7c = local_ac;
          local_78 = local_a8;
          local_74 = local_a4;
          unaff_EBX = (AIObjectCover *)
                      (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                                (*(int **)(*(int *)(param_7 + 4) + 0x20),0);
          AIObjectCover::getPortalXZExtentL(unaff_EBX,uVar9);
          pAVar6 = (AIObjectCover *)
                   (**(code **)(**(int **)(*(int *)(param_7 + 4) + 0x20) + 0x98))
                             (*(int **)(*(int *)(param_7 + 4) + 0x20),0);
          AIObjectCover::getPortalXZExtentR(pAVar6,uVar9);
          uVar9 = uVar9 + 1;
          std::
          _Rb_tree<float,std::pair<float_const,int>,std::_Select1st<std::pair<float_const,int>>,std::less<float>,std::allocator<std::pair<float_const,int>>>
          ::insert_equal((pair *)&local_ac);
        } while ((int)uVar9 < iVar5);
      }
      local_ac = *(float *)(local_2c + 8);
      iVar5 = *(int *)((int)local_ac + 0x14);
      if (local_28 != 0) {
        std::
        _Rb_tree<float,std::pair<float_const,int>,std::_Select1st<std::pair<float_const,int>>,std::less<float>,std::allocator<std::pair<float_const,int>>>
        ::_M_erase(*(_Rb_tree_node **)(local_2c + 4));
        *(_Rb_tree_node **)(local_2c + 8) = local_2c;
        *(undefined4 *)(local_2c + 4) = 0;
        *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
        local_28 = 0;
      }
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<float_const,int>>,std::__default_alloc_template<true,0>>
      ::deallocate(local_2c,1);
    }
  }
  else {
    iVar5 = (param_6 == (Information *)0x0) - 1;
  }
  return iVar5;
}

