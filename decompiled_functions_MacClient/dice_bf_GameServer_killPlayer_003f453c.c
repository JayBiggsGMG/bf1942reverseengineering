/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::killPlayer
 * Entry: 003f453c
 * Naming: semantic
 */


/* dice::bf::GameServer::killPlayer(dice::bf::BFPlayer*, __bool8) */

void __thiscall dice::bf::GameServer::killPlayer(GameServer *this,int *param_1,char param_3)

{
  float fVar1;
  float fVar2;
  BFSoldier *pBVar3;
  int iVar4;
  int iVar7;
  undefined8 uVar5;
  float *pfVar8;
  int *piVar9;
  float *pfVar10;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar11;
  BaseVector3 *pBVar12;
  BaseVector3 *pBVar13;
  int *piVar14;
  ulonglong uVar6;
  int iVar15;
  char cVar19;
  int iVar16;
  int iVar17;
  TeamScore *pTVar18;
  double dVar20;
  double dVar21;
  double dVar22;
  int *local_e0;
  undefined1 auStack_dc [4];
  GameServer *local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_a4 [12];
  BaseMatrix4<float> aBStack_98 [64];
  undefined4 local_58;
  uint uStack_54;
  
  if (*(char *)((int)param_1 + 0x89) != '\0') {
    *(undefined1 *)((int)param_1 + 0x89) = 0;
    local_e0 = param_1;
    if (param_3 == '\0') {
      (**(code **)(*(int *)this + 0x68))(this,param_1,4,0,0xffffffffffffffff,0xffffffffffffffff);
    }
    else {
      (**(code **)(*(int *)this + 0x68))(this,param_1,5,0,0xffffffffffffffff,0xffffffffffffffff);
    }
    if ((*(char *)(local_e0 + 0x53) == '\x01') &&
       (iVar7 = (**(code **)(*local_e0 + 0x48))(), *(int *)(this + 0x498) != iVar7)) {
      piVar9 = (int *)local_e0[0x1e];
      if (piVar9 == (int *)0x0) {
        piVar14 = (int *)0x0;
      }
      else {
        piVar14 = (int *)(**(code **)(*piVar9 + 8))(piVar9,&DAT_0000c49d);
      }
      uVar5 = (**(code **)(*piVar14 + 0x14))(piVar14,7);
      (**(code **)(*(int *)this + 0x44))(this,uVar5,local_e0,piVar9,1);
    }
    iVar7 = (**(code **)(*local_e0 + 0x3c))();
    pfVar8 = (float *)(**(code **)(**(int **)(iVar7 + 0x60) + 0x38))();
    dVar20 = (double)_sqrt((double)(pfVar8[2] * pfVar8[2] +
                                   *pfVar8 * *pfVar8 + pfVar8[1] * pfVar8[1]));
    if ((float)dVar20 <= 0.05) {
      piVar9 = (int *)local_e0[0x21];
      piVar14 = (int *)(**(code **)(*local_e0 + 0x3c))();
      uVar5 = (**(code **)(*piVar14 + 0x38))();
      (**(code **)(*piVar9 + 0x3c))(piVar9,uVar5);
    }
    else {
      local_bc = 0.0;
      local_b8 = 1.0;
      local_b4 = 0.0;
      iVar7 = (**(code **)(*local_e0 + 0x3c))();
      pfVar8 = (float *)(**(code **)(**(int **)(iVar7 + 0x60) + 0x38))();
      piVar9 = (int *)(**(code **)(*local_e0 + 0x3c))();
      pfVar10 = (float *)(**(code **)(*piVar9 + 0x30))();
      local_c0 = pfVar10[2] + pfVar8[2];
      local_c4 = pfVar10[1] + pfVar8[1];
      local_c8 = *pfVar10 + *pfVar8;
      iVar7 = (**(code **)(*local_e0 + 0x3c))();
      pfVar8 = (float *)(**(code **)(**(int **)(iVar7 + 0x60) + 0x38))();
      dVar22 = (double)(pfVar8[2] * 0.25);
      dVar21 = (double)(pfVar8[1] * 0.25);
      dVar20 = (double)(*pfVar8 * 0.25);
      piVar9 = (int *)(**(code **)(*local_e0 + 0x3c))();
      pfVar8 = (float *)(**(code **)(*piVar9 + 0x30))();
      local_cc = (float)((double)pfVar8[2] - dVar22);
      local_d0 = (float)((double)pfVar8[1] - dVar21);
      local_d4 = (float)((double)*pfVar8 - dVar20);
      ref2::BaseMatrix4<float>::setIdentity(aBStack_98);
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                (aBStack_a4,(BaseVector3 *)&local_c8);
      pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                ref2::BaseMatrix4<float>::operator[](aBStack_98,2);
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                (pBVar11,(BaseVector3 *)aBStack_a4);
      pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                ref2::BaseMatrix4<float>::operator[](aBStack_98,2);
      dVar20 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitude
                                 (pBVar11);
      if (1.1920928955078125e-07 <= dVar20) {
        pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  ref2::BaseMatrix4<float>::operator[](aBStack_98,2);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
                  (pBVar11,(float)(1.0 / dVar20));
        pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  ref2::BaseMatrix4<float>::operator[](aBStack_98,2);
        dVar20 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                   (pBVar11,(BaseVector3 *)&local_bc);
        dVar20 = (double)ref2::abs((float)(dVar20 - 1.0));
        if (1.1920928955078125e-07 <= dVar20) {
          pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    ref2::BaseMatrix4<float>::operator[](aBStack_98,2);
          dVar20 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                     (pBVar11,(BaseVector3 *)&local_bc);
          dVar20 = (double)ref2::abs((float)(dVar20 + 1.0));
          if (1.1920928955078125e-07 <= dVar20) {
            pBVar12 = (BaseVector3 *)ref2::BaseMatrix4<float>::operator[](aBStack_98,2);
            pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      ref2::BaseMatrix4<float>::operator[](aBStack_98,0);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                      (pBVar11,(BaseVector3 *)&local_bc,pBVar12);
            pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      ref2::BaseMatrix4<float>::operator[](aBStack_98,0);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar11);
            pBVar12 = (BaseVector3 *)ref2::BaseMatrix4<float>::operator[](aBStack_98,0);
            pBVar13 = (BaseVector3 *)ref2::BaseMatrix4<float>::operator[](aBStack_98,2);
            pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      ref2::BaseMatrix4<float>::operator[](aBStack_98,1);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                      (pBVar11,pBVar13,pBVar12);
            pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      ref2::BaseMatrix4<float>::operator[](aBStack_98,1);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar11);
            pBVar11 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      ref2::BaseMatrix4<float>::operator[](aBStack_98,3);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                      (pBVar11,(BaseVector3 *)&local_d4);
          }
        }
      }
      else {
        ref2::BaseMatrix4<float>::setIdentity(aBStack_98);
      }
      (**(code **)(*(int *)local_e0[0x21] + 0x3c))((int *)local_e0[0x21],aBStack_98);
    }
    if ((local_e0[0x1e] != 0) &&
       (iVar7 = (**(code **)(**(int **)(local_e0[0x1e] + 0x4c) + 0xc))(), iVar7 == 0x9493)) {
      uVar5 = (**(code **)(*(int *)local_e0[0x1e] + 0x194))();
      uVar6 = (**(code **)(*ref2::world::objectManager + 0x20))(ref2::world::objectManager,uVar5);
      if (uVar6 == 0) {
        uVar6 = (**(code **)(*ref2::world::objectManager + 0x24))(ref2::world::objectManager,uVar5);
      }
      (**(code **)(*(int *)local_e0[0x1e] + 400))();
      if (((uVar6 & 0xffffffff) != 0) &&
         (iVar7 = local_e0[0x1e], iVar15 = (**(code **)(*local_e0 + 0x3c))(), iVar7 != iVar15)) {
        (**(code **)(*(int *)this + 0x54))(this,uVar6);
      }
    }
    piVar9 = (int *)(**(code **)(*local_e0 + 0x3c))();
    pBVar3 = (BFSoldier *)local_e0[0x1e];
    (**(code **)(*piVar9 + 0x94))(piVar9,5,0);
    (**(code **)(*piVar9 + 0x94))(piVar9,3,0);
    ref2::world::FreeCamera::setDeathCamera((FreeCamera *)local_e0[0x21],1,piVar9);
    (**(code **)(*(int *)this + 0x70))(this,local_e0,0);
    (**(code **)(*(int *)this + 0x6c))(this,local_e0,local_e0[0x21],1,0);
    if (((*(int *)(this + 0x58) != 2) && (*(int *)(this + 0x58) != 5)) &&
       (iVar7 = (**(code **)(**(int **)(pBVar3 + 0x4c) + 0xc))(), iVar7 == 0x9493)) {
      piVar9 = (int *)(**(code **)(*(int *)pBVar3 + 0x20))(pBVar3,&DAT_0000c4a4,&DAT_0000c4a4);
      if ((piVar9 != (int *)0x0) && (cVar19 = (**(code **)(*piVar9 + 200))(), cVar19 == '\0')) {
        local_b0 = 0.0;
        local_ac = 0.0;
        local_a8 = 0.0;
        dVar20 = (double)(**(code **)(*piVar9 + 0x1c))(piVar9);
        (**(code **)(*(int *)this + 0x15c))
                  ((double)(float)(dVar20 + 100000.0),this,pBVar3,local_a8,0xffffffffffffffff,
                   0xffffffffffffffff,0xffffffffffffffff);
      }
      cVar19 = (**(code **)(*local_e0 + 0x54))();
      if (cVar19 == '\0') {
        ref2::world::BFSoldier::setFirstPerson(pBVar3,0);
      }
    }
    if (this[0x231] == (GameServer)0x1) {
      dVar20 = (double)*(float *)(this + 0x238);
      if (dVar20 <= (double)*(float *)(this + 0x240)) {
        dVar20 = (double)(float)(dVar20 + (double)(*(float *)(this + 0x23c) +
                                                  *(float *)(this + 0x244)));
      }
      local_58 = 0x43300000;
      uStack_54 = local_e0[0x6a] ^ 0x80000000;
      dVar21 = (double)_ceil((double)(*(float *)(this + 0x52c) *
                                     (float)((double)CONCAT44(0x43300000,uStack_54) -
                                            4503601774854144.0)));
      fVar1 = *(float *)(this + 0x244);
      fVar2 = *(float *)(this + 0x240);
      local_e0[0x6a] = 0;
      dVar20 = (double)(float)((double)(fVar1 + fVar2) * (double)(float)dVar21 + dVar20);
      iVar15 = (**(code **)(*ref2::world::playerManager + 0x2c))();
      for (iVar7 = *(int *)(iVar15 + 8); iVar7 != iVar15 + 4; iVar7 = *(int *)(iVar7 + 4)) {
        iVar16 = getBFPlayer(*(IPlayer **)(iVar7 + 8));
        iVar4 = *(int *)(iVar16 + 0x1a0);
        iVar17 = (**(code **)(*local_e0 + 0x48))();
        if (iVar4 == iVar17) {
          *(uint *)(iVar16 + 0x1a0) = *(uint *)(iVar16 + 0x1a0) & 0xff;
        }
      }
    }
    else {
      dVar20 = (double)*(float *)(this + 0x234);
    }
    dVar21 = 127.0;
    if ((dVar20 <= 127.0) && (dVar21 = dVar20, dVar20 < 0.0)) {
      dVar21 = 0.0;
    }
    local_e0[0x27] = (int)(float)dVar21;
    iVar7 = *(int *)(this + 0x10);
    if ((iVar7 == 2) || (iVar7 == 4)) {
      if ((*(int *)(this + 0x58) != 2) && (*(int *)(this + 0x58) != 5)) {
        if (*(int *)(setup + 0x1a0) == 0) {
          cVar19 = (**(code **)(*local_e0 + 0x5c))();
          if (cVar19 == '\0') {
            iVar7 = (**(code **)(*ref2::world::scoreManager + 0x10))
                              (ref2::world::scoreManager,local_e0[0x23]);
            pTVar18 = (TeamScore *)
                      (**(code **)(*ref2::world::scoreManager + 0x10))
                                (ref2::world::scoreManager,local_e0[0x23]);
            ref2::world::TeamScore::setTickets
                      (pTVar18,*(int *)(iVar7 + 0x48) - *(int *)(this + 0x22c));
          }
          else {
            pTVar18 = (TeamScore *)
                      (**(code **)(*ref2::world::scoreManager + 0x10))
                                (ref2::world::scoreManager,local_e0[0x23]);
            ref2::world::TeamScore::subTicket(pTVar18,1);
          }
        }
        else {
          pTVar18 = (TeamScore *)
                    (**(code **)(*ref2::world::scoreManager + 0x10))
                              (ref2::world::scoreManager,local_e0[0x23]);
          ref2::world::TeamScore::subTicket(pTVar18,1);
        }
      }
    }
    else if (((iVar7 == 5) && (*(int *)(this + 0x58) != 2)) && (*(int *)(this + 0x58) != 5)) {
      iVar7 = local_e0[0x23];
      if (iVar7 == *(int *)(ref2::world::objectiveManager + 0x24)) {
        if (*(char *)(ref2::world::objectiveManager + 0x28) != '\0') {
          *(int *)(&DAT_00a6313c + iVar7 * 4) =
               *(int *)(&DAT_00a6313c + iVar7 * 4) - *(int *)(this + 0x22c);
        }
      }
      else if (*(char *)(ref2::world::objectiveManager + 0x29) != '\0') {
        *(int *)(&DAT_00a6313c + iVar7 * 4) =
             *(int *)(&DAT_00a6313c + iVar7 * 4) - *(int *)(this + 0x22c);
      }
    }
    if ((this[0x6c] == (GameServer)0x0) ||
       (cVar19 = (**(code **)(*local_e0 + 0x5c))(), piVar9 = ai::IBotManager::instance,
       cVar19 == '\0')) {
      if ((*(int *)(this + 0x58) != 2) &&
         ((*(int *)(this + 0x58) != 5 && (this[0x200] != (GameServer)0x0)))) {
        iVar7 = (**(code **)(*ref2::world::playerManager + 0x5c))(ref2::world::playerManager,1);
        iVar15 = (**(code **)(*ref2::world::playerManager + 0x5c))(ref2::world::playerManager,2);
        iVar7 = _abs(iVar7 - iVar15);
        if (1 < iVar7) {
          uVar5 = (**(code **)(*ref2::world::playerManager + 0x60))
                            ((double)*(float *)(this + 0x2ec),(double)*(float *)(this + 0x2f0));
          (**(code **)(*(int *)this + 0x144))(this,local_e0,uVar5);
        }
      }
    }
    else {
      uVar5 = (**(code **)(*local_e0 + 0x48))();
      (**(code **)(*piVar9 + 0x30))(piVar9,uVar5);
      if ((((*(int *)(this + 0x58) != 2) && (*(int *)(this + 0x58) != 5)) &&
          ((uint)(*(int *)(this + 0x1c) + *(int *)(this + 0x4b0)) < *(uint *)(this + 0x18))) &&
         (iVar7 = local_e0[0x23],
         iVar15 = (**(code **)(*ref2::world::playerManager + 0x60))
                            ((double)*(float *)(this + 0x2ec),(double)*(float *)(this + 0x2f0)),
         piVar9 = ai::IAIMain::instance, iVar7 != iVar15)) {
        uVar5 = (**(code **)(*local_e0 + 0x48))();
        (**(code **)(*piVar9 + 0x18))(piVar9,uVar5);
        local_d8 = this + 0x4b4;
        std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                  (auStack_dc,this + 0x4b0,&local_d8,&local_e0);
        local_e0[0x28] = 0;
      }
    }
  }
  return;
}


