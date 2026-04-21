// Original: setShowEntryPoints
// Cleaned: setShowEntryPoints
// Address: 0x0845AE40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::tool::ObjectTemplateAdm::setShowEntryPoints(bool) */

undefined1 __thiscall
dice::ref2::tool::ObjectTemplateAdm::setShowEntryPoints(ObjectTemplateAdm *this,bool param_1)

{
  int *piVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  world *this_00;
  float *pfVar6;
  BaseVector3 *pBVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar8;
  undefined4 extraout_ECX_01;
  int *piVar9;
  int *unaff_ESI;
  allocator *paVar10;
  BaseVector3 *pBVar11;
  float local_90;
  int local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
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
  
  piVar3 = (int *)(**(code **)(*world::objectManager + 0xc4))(world::objectManager);
  local_80 = *(int *)(*piVar3 + 8);
  if (local_80 != *piVar3) {
    do {
      piVar9 = *(int **)(local_80 + 0x14);
      piVar4 = (int *)(**(code **)(*piVar9 + 8))
                                (piVar9,world::IID_IEntryPointObject,local_80,local_80);
      if (piVar4 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar4 + 8))(piVar4,world::IID_IPlayerObject,unaff_ESI,unaff_ESI);
        fVar2 = *(float *)(*(int *)(iVar5 + 0x4c) + 0x138);
        paVar10 = (allocator *)&local_4c;
        fVar2 = (fVar2 + fVar2) - (float)_DAT_0869dec8;
        std::string::string((string *)&local_3c,"dummySphere",paVar10);
        uVar8 = world::IID_IPlayerObject;
        this_00 = (world *)(**(code **)(*piVar4 + 8))(piVar4,world::IID_IPlayerObject);
        world::setGeometry(this_00,(IObject *)&local_3c,(string *)paVar10);
        LOCK();
        piVar1 = (int *)((int)local_3c + -4);
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)((int)local_3c + -0xc));
        }
        unaff_ESI = (int *)(**(code **)(*piVar9 + 0x28))
                                     (piVar9,geom::IID_IGeometry,geom::IID_IScaleable,uVar8);
        uVar8 = extraout_ECX;
        if (unaff_ESI != (int *)0x0) {
          pfVar6 = (float *)(**(code **)(*unaff_ESI + 0x10))(unaff_ESI);
          local_5c = *pfVar6;
          local_58 = pfVar6[1];
          local_54 = pfVar6[2];
          local_4c = fVar2 + local_5c;
          local_48 = fVar2 + local_58;
          local_44 = fVar2 + local_54;
          local_6c = fVar2;
          local_68 = fVar2;
          local_64 = fVar2;
          local_3c = local_4c;
          local_38 = local_48;
          local_34 = local_44;
          componentWiseDiv<float,dice::ref2::VectorTraits3<float>>
                    ((ref2 *)&local_3c,(BaseVector3 *)&local_4c,(BaseVector3 *)&local_5c);
          local_90 = local_3c;
          if (local_3c < _DAT_08674ba8) {
            local_90 = _DAT_08674ba8;
          }
          local_6c = local_90;
          local_90 = local_38;
          if (local_38 < _DAT_08674ba8) {
            local_90 = _DAT_08674ba8;
          }
          local_68 = local_90;
          local_90 = local_34;
          if (local_34 < _DAT_08674ba8) {
            local_90 = _DAT_08674ba8;
          }
          local_64 = local_90;
          pBVar11 = (BaseVector3 *)&local_6c;
          pBVar7 = (BaseVector3 *)
                   (**(code **)(*unaff_ESI + 0x10))(unaff_ESI,local_90,pBVar11,local_90);
          componentWiseMult<float,dice::ref2::VectorTraits3<float>>
                    ((ref2 *)&local_7c,pBVar7,pBVar11);
          local_3c = local_7c;
          local_38 = (float)local_78;
          local_34 = (float)local_74;
          (**(code **)(*unaff_ESI + 0xc))(unaff_ESI,&local_3c);
          uVar8 = extraout_ECX_00;
        }
        piVar9 = (int *)0x0;
        if (piVar4 != (int *)0x0) {
          piVar9 = (int *)(**(code **)(*piVar4 + 8))
                                    (piVar4,world::IID_IPlayerObject,unaff_ESI,unaff_ESI);
          uVar8 = extraout_ECX_01;
        }
        (**(code **)(*piVar9 + 0x2c))(piVar9,2,0,uVar8);
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_80);
    } while (local_80 != *piVar3);
  }
  return param_1;
}

