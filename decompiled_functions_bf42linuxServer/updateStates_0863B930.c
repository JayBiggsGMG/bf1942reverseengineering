// Original: updateStates
// Cleaned: updateStates
// Address: 0x0863B930


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::SAI::updateStates(float*, float*) */

void __thiscall dice::bf::ai::SAI::updateStates(SAI *this,float *param_1,float *param_2)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  AIStrategicObjectManager *this_00;
  undefined4 *puVar7;
  SAI *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 uVar8;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  SAI *extraout_EDX_03;
  undefined4 extraout_EDX_04;
  float *pfVar9;
  SAI *pSVar10;
  SAI *unaff_ESI;
  SAI *unaff_EDI;
  longdouble lVar11;
  undefined8 uVar12;
  SAI *pSVar13;
  undefined1 uVar14;
  SAI *pSVar15;
  int *local_1a0;
  undefined4 local_190;
  int local_18c;
  undefined1 local_188;
  undefined4 local_180;
  int local_17c;
  undefined1 local_178;
  _Rb_tree_node *local_3c;
  uint local_38;
  _Rb_tree_node *local_2c;
  uint local_28;
  
  iVar5 = *(int *)(this + 0x1dc);
  iVar4 = (**(code **)(*IAIEnvironment::instance + 0x90))(IAIEnvironment::instance,iVar5);
  piVar1 = IAIEnvironment::instance;
  cVar2 = (iVar5 == 1) + '\x01';
  param_1[0x11] = (float)iVar4;
  iVar5 = (**(code **)(*piVar1 + 0x90))(piVar1,cVar2);
  piVar1 = IAIEnvironment::instance;
  param_2[0x11] = (float)iVar5;
  iVar5 = (**(code **)(*piVar1 + 0x94))(piVar1,*(undefined4 *)(this + 0x1dc));
  param_1[0x12] = (float)iVar5;
  iVar5 = (**(code **)(*IAIEnvironment::instance + 0x94))(IAIEnvironment::instance,cVar2);
  param_2[0x12] = (float)iVar5;
  lVar11 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  piVar1 = IAITimer::instance;
  param_1[0x13] = (float)lVar11;
  lVar11 = (longdouble)(**(code **)(*piVar1 + 8))(piVar1);
  iVar5 = *(int *)(this + 0x100);
  param_2[0x13] = (float)lVar11;
  if (iVar5 == *(int *)(this + 0xf8)) {
    param_1[0x14] = 0.0;
  }
  else {
    lVar11 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
    param_1[0x14] = (float)(lVar11 - (longdouble)*(float *)(*(int *)(this + 0x100) + 8));
  }
  param_2[0x14] = 0.0;
  uVar6 = std::__distance<std::_List_iterator<int,int_const&,int_const*>>
                    (**(undefined4 **)(this + 0x204),*(undefined4 **)(this + 0x204),0);
  param_1[0x15] = (float)uVar6;
  pSVar13 = *(SAI **)(this + 0x200);
  uVar6 = std::__distance<std::_List_iterator<int,int_const&,int_const*>>
                    (*(_Rb_tree_node **)pSVar13,pSVar13,0);
  pSVar15 = (SAI *)0x0;
  uVar14 = (undefined1)uVar6;
  param_1[0x17] = 0.0;
  param_1[0x16] = (float)uVar6;
  param_2[0x17] = 0.0;
  param_1[0x18] = 0.0;
  param_2[0x18] = 0.0;
  param_1[0x19] = 0.0;
  param_2[0x19] = 0.0;
  param_1[0x2b] = 0.0;
  param_2[0x2b] = 0.0;
  param_1[0x2a] = 0.0;
  param_2[0x2a] = 0.0;
  param_2[0x2d] = 0.0;
  param_1[0x2d] = 0.0;
  param_1[0x2c] = 0.0;
  param_2[0x2c] = 0.0;
  param_1[0x2e] = 0.0;
  param_2[0x2e] = 0.0;
  local_2c = (_Rb_tree_node *)0x0;
  local_2c = (_Rb_tree_node *)
             std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::
             allocate(1);
  local_28 = 0;
  *(undefined4 *)local_2c = 0;
  *(undefined4 *)(local_2c + 4) = 0;
  *(_Rb_tree_node **)(local_2c + 8) = local_2c;
  *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
  local_3c = (_Rb_tree_node *)0x0;
  local_3c = (_Rb_tree_node *)
             std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::
             allocate(1);
  local_38 = 0;
  *(undefined4 *)local_3c = 0;
  *(undefined4 *)(local_3c + 4) = 0;
  *(_Rb_tree_node **)(local_3c + 8) = local_3c;
  *(_Rb_tree_node **)(local_3c + 0xc) = local_3c;
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  puVar7 = (undefined4 *)AIStrategicObjectManager::getStrategicObjects(this_00);
  local_1a0 = (int *)*puVar7;
  pSVar10 = (SAI *)param_1;
  do {
    if (local_1a0 == (int *)puVar7[1]) {
      param_2[0x15] = (float)local_28;
      param_2[0x16] = (float)local_38;
      if (local_38 != 0) {
        std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
                  ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
                   &local_3c,*(_Rb_tree_node **)(local_3c + 4));
        *(_Rb_tree_node **)(local_3c + 8) = local_3c;
        *(undefined4 *)(local_3c + 4) = 0;
        *(_Rb_tree_node **)(local_3c + 0xc) = local_3c;
        local_38 = 0;
      }
      std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
                (local_3c,1);
      if (local_28 != 0) {
        std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
                  ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
                   &local_2c,*(_Rb_tree_node **)(local_2c + 4));
        *(_Rb_tree_node **)(local_2c + 8) = local_2c;
        *(undefined4 *)(local_2c + 4) = 0;
        *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
        local_28 = 0;
      }
      std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
                (local_2c,1);
      return;
    }
    pSVar15 = (SAI *)(**(code **)(*(int *)*local_1a0 + 8))((int *)*local_1a0,pSVar13,uVar14,pSVar15)
    ;
    if (pSVar15 == (SAI *)0x0) {
      piVar1 = (int *)*local_1a0;
      iVar5 = *(int *)(this + 0x1dc);
      pSVar15 = (SAI *)piVar1[iVar5 + 0x1c];
      if (pSVar15 == (SAI *)0x1) {
        param_1[0x19] = param_1[0x19] + 1.0;
        param_2[0x17] = param_2[0x17] + 1.0;
        pSVar15 = (SAI *)(**(code **)(*piVar1 + 0x30))
                                   (piVar1,0,(char)*(undefined4 *)(this + 0x1dc),iVar5);
        if ((char)pSVar15 == '\0') {
          param_2[0x2c] = param_2[0x2c] + 1.0;
          pSVar10 = (SAI *)param_1;
          unaff_ESI = (SAI *)param_2;
LAB_0863c089:
          *(_Rb_tree_node **)(pSVar10 + 0xb8) =
               (_Rb_tree_node *)((float)*(_Rb_tree_node **)(pSVar10 + 0xb8) + 1.0);
          unaff_EDI = pSVar15;
        }
        else {
          param_2[0x2b] = param_2[0x2b] + 1.0;
          pfVar9 = param_1;
          pSVar10 = this;
          pSVar13 = (SAI *)param_2;
          unaff_EDI = pSVar15;
LAB_0863c067:
          pSVar15 = pSVar13;
          pfVar9[0x2d] = pfVar9[0x2d] + 1.0;
          unaff_ESI = pSVar15;
        }
      }
      else if ((int)pSVar15 < 2) {
        if (pSVar15 == (SAI *)0x0) {
          param_1[0x17] = param_1[0x17] + 1.0;
          param_2[0x19] = param_2[0x19] + 1.0;
          pSVar10 = *(SAI **)(this + 0x1dc);
          pSVar15 = (SAI *)(**(code **)(*piVar1 + 0x30))(piVar1,1,(char)pSVar10,unaff_EDI);
          if ((char)pSVar15 == '\0') {
            param_1[0x2c] = param_1[0x2c] + 1.0;
            pSVar10 = (SAI *)param_2;
            unaff_ESI = (SAI *)param_1;
            goto LAB_0863c089;
          }
          param_1[0x2b] = param_1[0x2b] + 1.0;
          pfVar9 = param_2;
          pSVar13 = (SAI *)param_1;
          unaff_EDI = pSVar15;
          goto LAB_0863c067;
        }
      }
      else if (pSVar15 == (SAI *)0x2) {
        param_1[0x18] = param_1[0x18] + 1.0;
        param_2[0x18] = param_2[0x18] + 1.0;
        cVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,0,(char)*(undefined4 *)(this + 0x1dc),iVar5);
        if (cVar2 != '\0') {
          param_1[0x2a] = param_1[0x2a] + 1.0;
        }
        pSVar10 = *(SAI **)(this + 0x1dc);
        pSVar15 = (SAI *)(**(code **)(*(int *)*local_1a0 + 0x38))
                                   ((int *)*local_1a0,1,(char)pSVar10,unaff_ESI);
        if ((char)pSVar15 != '\0') {
          param_2[0x2a] = param_2[0x2a] + 1.0;
          pSVar10 = (SAI *)param_2;
        }
        unaff_ESI = (SAI *)0x0;
      }
    }
    uVar14 = SUB41(pSVar15,0);
    pSVar13 = *(SAI **)(this + 0x1dc);
    uVar12 = AIStrategicObject::getNumberOfAssignedUnits
                       ((AIStrategicObject *)*local_1a0,(int)pSVar13);
    uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if (0 < (int)uVar12) {
      cVar2 = AIStrategicObject::isAttack((AIStrategicObject *)*local_1a0,*(int *)(this + 0x1dc));
      if (cVar2 == '\0') {
        pSVar10 = (SAI *)&local_3c;
        local_190 = *(undefined4 *)(*local_1a0 + 0xec);
        uVar14 = SUB41(&local_190,0);
        pSVar13 = pSVar10;
        pSVar15 = extraout_ECX;
        std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::insert_unique
                  (&local_17c);
        uVar8 = extraout_EDX_04;
      }
      else {
        pSVar13 = (SAI *)&local_2c;
        local_180 = *(undefined4 *)(*local_1a0 + 0xec);
        uVar14 = SUB41(&local_180,0);
        pSVar15 = pSVar10;
        std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::insert_unique
                  (&local_17c);
        local_18c = local_17c;
        local_188 = local_178;
        uVar8 = extraout_EDX;
      }
    }
    if (unaff_ESI != (SAI *)0x0) {
      cVar2 = (**(code **)(*(int *)*local_1a0 + 0x40))((int *)*local_1a0,1,(char)uVar8,uVar8);
      cVar3 = (char)unaff_EDI;
      if ((cVar2 != '\0') &&
         (*(_Rb_tree_node **)(unaff_ESI + 0x68) =
               (_Rb_tree_node *)((float)*(_Rb_tree_node **)(unaff_ESI + 0x68) + 1.0), cVar3 != '\0')
         ) {
        *(_Rb_tree_node **)(unaff_ESI + 0x94) =
             (_Rb_tree_node *)((float)*(_Rb_tree_node **)(unaff_ESI + 0x94) + 1.0);
      }
      cVar2 = (**(code **)(*(int *)*local_1a0 + 0x40))((int *)*local_1a0,3,(char)pSVar10,pSVar10);
      if ((cVar2 != '\0') &&
         (*(_Rb_tree_node **)(unaff_ESI + 0x6c) =
               (_Rb_tree_node *)((float)*(_Rb_tree_node **)(unaff_ESI + 0x6c) + 1.0), cVar3 != '\0')
         ) {
        *(_Rb_tree_node **)(unaff_ESI + 0x98) =
             (_Rb_tree_node *)((float)*(_Rb_tree_node **)(unaff_ESI + 0x98) + 1.0);
      }
      cVar2 = (**(code **)(*(int *)*local_1a0 + 0x40))
                        ((int *)*local_1a0,4,(char)extraout_ECX_00,extraout_ECX_00);
      if ((cVar2 != '\0') &&
         (*(_Rb_tree_node **)(unaff_ESI + 0x70) =
               (_Rb_tree_node *)((float)*(_Rb_tree_node **)(unaff_ESI + 0x70) + 1.0), cVar3 != '\0')
         ) {
        *(_Rb_tree_node **)(unaff_ESI + 0x9c) =
             (_Rb_tree_node *)((float)*(_Rb_tree_node **)(unaff_ESI + 0x9c) + 1.0);
      }
      cVar2 = (**(code **)(*(int *)*local_1a0 + 0x40))
                        ((int *)*local_1a0,2,(char)extraout_EDX_00,extraout_EDX_00);
      if ((cVar2 != '\0') &&
         (*(_Rb_tree_node **)(unaff_ESI + 0x74) =
               (_Rb_tree_node *)((float)*(_Rb_tree_node **)(unaff_ESI + 0x74) + 1.0),
         pSVar10 = unaff_EDI, cVar3 != '\0')) {
        *(_Rb_tree_node **)(unaff_ESI + 0xa0) =
             (_Rb_tree_node *)((float)*(_Rb_tree_node **)(unaff_ESI + 0xa0) + 1.0);
      }
      uVar14 = SUB41(pSVar10,0);
      cVar2 = (**(code **)(*(int *)*local_1a0 + 0x40))((int *)*local_1a0,5,uVar14,pSVar10);
      if ((cVar2 != '\0') &&
         (*(_Rb_tree_node **)(unaff_ESI + 0x78) =
               (_Rb_tree_node *)((float)*(_Rb_tree_node **)(unaff_ESI + 0x78) + 1.0), cVar3 != '\0')
         ) {
        *(_Rb_tree_node **)(unaff_ESI + 0xa4) =
             (_Rb_tree_node *)((float)*(_Rb_tree_node **)(unaff_ESI + 0xa4) + 1.0);
      }
      cVar2 = (**(code **)(*(int *)*local_1a0 + 0x40))
                        ((int *)*local_1a0,0xf,(char)extraout_ECX_01,extraout_ECX_01);
      if (cVar2 != '\0') {
        *(_Rb_tree_node **)(unaff_ESI + 0x7c) =
             (_Rb_tree_node *)((float)*(_Rb_tree_node **)(unaff_ESI + 0x7c) + _DAT_0866ebd4);
      }
      cVar2 = (**(code **)(*(int *)*local_1a0 + 0x40))
                        ((int *)*local_1a0,0xc,(char)extraout_EDX_01,extraout_EDX_01);
      if (cVar2 != '\0') {
        *(_Rb_tree_node **)(unaff_ESI + 0x80) =
             (_Rb_tree_node *)((float)*(_Rb_tree_node **)(unaff_ESI + 0x80) + _DAT_0866ebd4);
      }
      cVar2 = (**(code **)(*(int *)*local_1a0 + 0x40))((int *)*local_1a0,0xf,uVar14,pSVar10);
      if (cVar2 != '\0') {
        *(_Rb_tree_node **)(unaff_ESI + 0x7c) =
             (_Rb_tree_node *)((float)*(_Rb_tree_node **)(unaff_ESI + 0x7c) + _DAT_0866ebd4);
      }
      cVar2 = (**(code **)(*(int *)*local_1a0 + 0x40))
                        ((int *)*local_1a0,0xc,(char)extraout_ECX_02,extraout_ECX_02);
      if (cVar2 != '\0') {
        *(_Rb_tree_node **)(unaff_ESI + 0x80) =
             (_Rb_tree_node *)((float)*(_Rb_tree_node **)(unaff_ESI + 0x80) + _DAT_0866ebd4);
      }
      cVar2 = (**(code **)(*(int *)*local_1a0 + 0x40))
                        ((int *)*local_1a0,0x11,(char)extraout_EDX_02,extraout_EDX_02);
      if (cVar2 != '\0') {
        *(_Rb_tree_node **)(unaff_ESI + 0x84) =
             (_Rb_tree_node *)((float)*(_Rb_tree_node **)(unaff_ESI + 0x84) + _DAT_0866ebd4);
      }
      cVar2 = (**(code **)(*(int *)*local_1a0 + 0x40))((int *)*local_1a0,0x12,uVar14,pSVar10);
      if (cVar2 != '\0') {
        *(_Rb_tree_node **)(unaff_ESI + 0x88) =
             (_Rb_tree_node *)((float)*(_Rb_tree_node **)(unaff_ESI + 0x88) + _DAT_0866ebd4);
      }
      cVar2 = (**(code **)(*(int *)*local_1a0 + 0x40))
                        ((int *)*local_1a0,0x13,(char)extraout_ECX_03,extraout_ECX_03);
      if (cVar2 != '\0') {
        *(_Rb_tree_node **)(unaff_ESI + 0x8c) =
             (_Rb_tree_node *)((float)*(_Rb_tree_node **)(unaff_ESI + 0x8c) + _DAT_0866ebd4);
      }
      uVar14 = SUB41(extraout_EDX_03,0);
      pSVar13 = (SAI *)0x14;
      pSVar15 = extraout_EDX_03;
      cVar2 = (**(code **)(*(int *)*local_1a0 + 0x40))((int *)*local_1a0);
      if (cVar2 != '\0') {
        *(_Rb_tree_node **)(unaff_ESI + 0x90) =
             (_Rb_tree_node *)((float)*(_Rb_tree_node **)(unaff_ESI + 0x90) + _DAT_0866ebd4);
      }
    }
    local_1a0 = local_1a0 + 1;
  } while( true );
}

