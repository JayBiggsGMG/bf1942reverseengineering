/*
 * Program: Battlefield 1942
 * Function: dice::bf::VoiceManager::reInit
 * Entry: 003d021c
 * Naming: semantic
 */


/* dice::bf::VoiceManager::reInit() */

void dice::bf::VoiceManager::reInit(void)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  Voice *pVVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  uint local_c0;
  Voice *local_bc;
  undefined1 auStack_b8 [4];
  undefined *local_b4;
  float afStack_b0 [6];
  float local_98;
  float local_88;
  float local_78;
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  longlong local_60;
  longlong local_58;
  
  local_70 = 0x43300000;
  local_68 = 0x43300000;
  if (m_voiceQueueMutex != 0) {
    std::__list_imp<void_const*,std::allocator<void_const*>>::resize
              ((__list_imp<void_const*,std::allocator<void_const*>> *)&m_availableVoices,0);
    for (puVar8 = m_voiceContainer; puVar8 != m_voiceContainer + DAT_00a62004; puVar8 = puVar8 + 1)
    {
      pVVar6 = (Voice *)*puVar8;
      if (pVVar6 != (Voice *)0x0) {
        Voice::~Voice(pVVar6);
        operator_delete(pVVar6);
      }
    }
    DAT_00a62004 = 0;
    if (m_maxVoices != 0) {
      iVar4 = *(int *)(*(int *)(menu::menuManager + 0x10) + 0x20);
      SoundSetup::getReserve2dMonoChans();
      uVar1 = (uint)afStack_b0[iVar4 + -1];
      local_60 = (longlong)(int)uVar1;
      SoundSetup::getReserve2dStereoChans();
      uVar2 = (uint)afStack_b0[iVar4 + 2];
      local_58 = (longlong)(int)uVar2;
      fVar3 = 0.0;
      if (m_maxVoices < 0x12) {
        SoundSetup::getRelaxHwReservations();
        fVar3 = local_98;
      }
      else if (m_maxVoices < 0x1a) {
        SoundSetup::getRelaxHwReservations();
        fVar3 = local_88;
      }
      else if (m_maxVoices < 0x22) {
        SoundSetup::getRelaxHwReservations();
        fVar3 = local_78;
      }
      uStack_6c = uVar2 ^ 0x80000000;
      uStack_64 = uVar1 ^ 0x80000000;
      dVar12 = 4503601774854144.0;
      dVar11 = (double)((float)((double)(CONCAT44(local_70,uVar2) ^ 0x80000000) - 4503601774854144.0
                               ) * fVar3);
      dVar10 = (double)((float)((double)(CONCAT44(local_68,uVar1) ^ 0x80000000) - 4503601774854144.0
                               ) * fVar3);
      local_58 = (longlong)(int)(dVar10 + dVar11);
      m_maxVoicesEffective = m_maxVoices + (int)(dVar10 + dVar11);
      for (uVar9 = 0; uVar5 = m_maxVoicesEffective, uVar9 < m_maxVoicesEffective; uVar9 = uVar9 + 1)
      {
        local_bc = (Voice *)0x0;
        if ((int)uVar9 < (int)uVar1) {
          uStack_6c = uVar9 ^ 0x80000000;
          uVar7 = 2;
          if ((double)(float)((double)(CONCAT44(local_70,uVar9) ^ 0x80000000) - dVar12) < dVar10) {
            uVar7 = 10;
          }
          pVVar6 = operator_new(0x14);
          if (pVVar6 != (Voice *)0x0) {
            Voice::Voice(pVVar6,uVar7);
          }
        }
        else if ((int)uVar9 < (int)(uVar1 + uVar2)) {
          uStack_64 = uVar9 - uVar1 ^ 0x80000000;
          uVar7 = 4;
          if ((double)(float)((double)(CONCAT44(local_68,uVar9 - uVar1) ^ 0x80000000) - dVar12) <
              dVar11) {
            uVar7 = 0xc;
          }
          pVVar6 = operator_new(0x14);
          if (pVVar6 != (Voice *)0x0) {
            Voice::Voice(pVVar6,uVar7);
          }
        }
        else {
          pVVar6 = operator_new(0x14);
          if (pVVar6 != (Voice *)0x0) {
            Voice::Voice(pVVar6,1);
          }
        }
        local_bc = pVVar6;
        pVVar6 = local_bc;
        if (*(int *)(local_bc + 0xc) == 0) {
          uVar5 = uVar9;
          if (local_bc != (Voice *)0x0) {
            Voice::~Voice(local_bc);
            operator_delete(pVVar6);
          }
          break;
        }
        local_c0 = local_c0 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (&m_voiceContainer,&local_bc,local_c0);
        (**(code **)(**(int **)(local_bc + 0xc) + 0x3c))
                  (*(int **)(local_bc + 0xc),0xffffffffffffd8f0);
        (**(code **)(**(int **)(local_bc + 0xc) + 0x30))(*(int **)(local_bc + 0xc),0,0,1);
      }
      m_maxVoicesEffective = uVar5;
      puVar8 = m_voiceContainer;
      if (m_voiceContainer != m_voiceContainer + DAT_00a62004) {
        for (; puVar8 != m_voiceContainer + DAT_00a62004; puVar8 = puVar8 + 1) {
          local_b4 = &DAT_00a61fec;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                    (auStack_b8,&m_availableVoices,&local_b4,puVar8);
        }
      }
    }
  }
  return;
}


