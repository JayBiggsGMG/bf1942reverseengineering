/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::getRelevantObjects
 * Entry: 003ea244
 * Naming: semantic
 */


/* dice::bf::GameServer::getRelevantObjects(dice::bf::ClientConnection*, dice::ref2::Mat4&, float)
    */

void dice::bf::GameServer::getRelevantObjects(ClientConnection *param_1,Mat4 *param_2,float param_3)

{
  undefined4 uVar1;
  NetworkableDescriptor *this;
  int iVar3;
  int *piVar4;
  undefined8 uVar2;
  int iVar5;
  ICompositeObject *pIVar6;
  int *piVar7;
  INetworkable *this_00;
  INetworkableObject *this_01;
  IObject *this_02;
  Pos3 *pPVar8;
  BaseVector3 *pBVar9;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_03;
  Vec3 *pVVar10;
  int iVar11;
  BaseMatrix4<float> *in_r5;
  undefined4 *puVar12;
  double extraout_f1;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  float fVar24;
  Vec3 aVStack_d0 [12];
  Vec3 aVStack_c4 [12];
  Vec3 aVStack_b8 [184];
  
  iVar3 = FUN_007a44b4((double)param_3,param_1);
  dVar21 = extraout_f1;
  piVar4 = (int *)ClientConnection::getPlayer((ClientConnection *)param_2);
  if (piVar4 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0x24);
    iVar5 = (**(code **)(*piVar4 + 0x3c))();
    if (iVar5 != 0) {
      pIVar6 = (ICompositeObject *)(**(code **)(*piVar4 + 0x3c))(piVar4);
      piVar7 = (int *)ref2::world::getRootParent(pIVar6);
      if (piVar7 == (int *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
      }
      if (*(int **)(iVar5 + 0x60) != (int *)0x0) {
        (**(code **)(**(int **)(iVar5 + 0x60) + 0x38))();
      }
    }
    piVar7 = (int *)piVar4[0x1d];
    dVar13 = (double)(**(code **)(*piVar7 + 0x3c))(piVar7);
    dVar14 = (double)(**(code **)(*piVar7 + 0x18))(piVar7);
    dVar23 = (double)(float)(dVar21 * dVar21);
    dVar20 = 1.0;
    dVar22 = (double)(float)((double)(float)(dVar14 * 0.5) / dVar13);
    dVar13 = 1.1920928955078125e-07;
    dVar14 = 0.0;
    for (puVar12 = *(undefined4 **)(iVar3 + 0x4ec);
        puVar12 != (undefined4 *)(*(int *)(iVar3 + 0x4ec) + *(int *)(iVar3 + 0x4f0) * 4);
        puVar12 = puVar12 + 1) {
      this = (NetworkableDescriptor *)*puVar12;
      this_00 = (INetworkable *)ref2::io::NetworkableDescriptor::getRootNetworkable(this);
      this_01 = (INetworkableObject *)ref2::io::INetworkable::getNetworkableObject(this_00);
      iVar5 = (**(code **)(*piVar4 + 0x48))(piVar4);
      iVar11 = ref2::io::INetworkableObject::getOwnerID(this_01);
      if (iVar11 == iVar5) {
        dVar15 = 0.0;
      }
      else {
        this_02 = (IObject *)ref2::io::INetworkableObject::getObject(this_01);
        piVar7 = (int *)ref2::world::getRootParent((ICompositeObject *)this_02);
        pPVar8 = (Pos3 *)(**(code **)(*piVar7 + 0x30))();
        ref2::Vec3::Vec3(aVStack_d0,pPVar8);
        pBVar9 = (BaseVector3 *)ref2::BaseMatrix4<float>::operator[](in_r5,3);
        fVar24 = ref2::
                 distanceSqr<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                           ((BaseVector3 *)aVStack_d0,pBVar9);
        if (dVar23 < (double)fVar24) {
          dVar15 = 0.0;
        }
        else {
          pBVar9 = (BaseVector3 *)ref2::BaseMatrix4<float>::operator[](in_r5,3);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-=
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_d0,pBVar9);
          dVar15 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitude
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      aVStack_d0);
          if (dVar15 < dVar13) {
            dVar15 = 0.0010000000474974513;
          }
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator/=
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_d0,(float)dVar15
                    );
          dVar19 = (double)(float)(dVar20 - (double)(float)(dVar15 / dVar21));
          this_03 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    ref2::BaseMatrix4<float>::operator[](in_r5,2);
          dVar15 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                     (this_03,(BaseVector3 *)aVStack_d0);
          if (dVar15 < dVar22) {
            fVar24 = 0.0;
          }
          else {
            fVar24 = 1.0;
          }
          dVar15 = (double)fVar24;
          ref2::Vec3::Vec3(aVStack_c4);
          piVar7 = (int *)ref2::world::IObject::getPhysicsNode(this_02);
          if (piVar7 == (int *)0x0) {
            ref2::Vec3::Vec3(aVStack_b8,0.0,0.0,0.0);
            pVVar10 = aVStack_b8;
          }
          else {
            pVVar10 = (Vec3 *)(**(code **)(*piVar7 + 0x38))();
          }
          ref2::Vec3::operator=(aVStack_c4,pVVar10);
          fVar24 = ref2::sqr<float>(40.0);
          dVar18 = (double)fVar24;
          dVar16 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                           getMagnitudeSqr((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                           aVStack_c4);
          dVar17 = dVar20;
          if ((double)(float)(dVar16 / dVar18) < dVar20) {
            fVar24 = ref2::sqr<float>(40.0);
            dVar17 = (double)fVar24;
            dVar18 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                             getMagnitudeSqr((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                             aVStack_c4);
            dVar17 = (double)(float)(dVar18 / dVar17);
          }
          dVar18 = 0.0;
          piVar7 = (int *)ref2::world::IObject::getTemplate(this_02);
          iVar5 = (**(code **)(*piVar7 + 0xc))();
          if (iVar5 == 0x9495) {
            dVar18 = 0.30000001192092896;
          }
          dVar16 = (double)ref2::io::INetworkable::getBasePriority(this_00);
          dVar15 = (double)(float)((double)(float)(dVar18 + (double)(float)(dVar17 + (double)(float)
                                                  (dVar15 + dVar19))) * dVar16);
        }
      }
      if (dVar14 < dVar15) {
        GhostManager::ghostObject(uVar1,this);
      }
    }
    iVar5 = (**(code **)(*ref2::world::playerManager + 0x2c))();
    dVar21 = 0.0;
    for (iVar3 = *(int *)(iVar5 + 8); iVar3 != iVar5 + 4; iVar3 = *(int *)(iVar3 + 4)) {
      piVar7 = *(int **)(iVar3 + 8);
      if (((*(char *)((int)piVar7 + 0x89) != '\0') && (piVar7 != piVar4)) &&
         ((piVar7[0x23] == piVar4[0x23] || (*(char *)(piVar7 + 0x53) != '\0')))) {
        iVar11 = (**(code **)(*piVar7 + 0x3c))();
        iVar11 = *(int *)(iVar11 + 0x68);
        if ((*(char *)(iVar11 + 0xc) != '\0') && (dVar21 < (double)*(float *)(iVar11 + 0x10))) {
          uVar2 = (**(code **)(*ref2::io::networkManager + 0x2c))
                            (ref2::io::networkManager,*(undefined2 *)(iVar11 + 4));
          GhostManager::ghostObject(0x3f9eb851e0000000,uVar1,uVar2);
        }
      }
    }
    uVar2 = 1;
  }
  FUN_007a4500(uVar2);
  return;
}


