// Original: assembleData
// Cleaned: assembleData
// Address: 0x08120EA0


/* dice::bf::DownloadManager::assembleData(std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,
   std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*> >*) */

undefined4 __thiscall dice::bf::DownloadManager::assembleData(DownloadManager *this,list *param_1)

{
  byte bVar1;
  GameEvent GVar2;
  int *piVar3;
  GameEventList *pGVar4;
  void *pvVar5;
  GameEvent *pGVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  Debug *this_00;
  GameEventList *unaff_EDI;
  undefined1 *puVar11;
  char *pcVar12;
  allocator *paVar13;
  DownloadManager *pDVar14;
  int local_16c [4];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  Debug local_12c [16];
  ostream local_11c [224];
  int *local_3c;
  int *local_2c;
  
  local_3c = *(int **)param_1;
  piVar10 = (int *)*local_3c;
  if (piVar10 != local_3c) {
    do {
      piVar3 = (int *)piVar10[2];
      local_2c = piVar10;
      if (piVar3[3] == 0) {
        if (*(int *)(this + 0xc4) != 0) {
          std::string::string((string *)local_16c,"",local_15c);
          paVar13 = local_13c;
          puVar11 = &DAT_08663f96;
          std::string::string((string *)local_14c,"",paVar13);
          ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,(string *)local_16c,puVar11,paVar13,
                             piVar10);
          pcVar12 = "currentdownload item already active";
LAB_08121046:
          std::operator<<(local_11c,pcVar12);
          ref2::Debug::~Debug(local_12c);
          LOCK();
          piVar10 = (int *)(local_14c[0] + -4);
          iVar9 = *piVar10;
          *piVar10 = *piVar10 + -1;
          UNLOCK();
          if (iVar9 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
          }
          LOCK();
          piVar10 = (int *)(local_16c[0] + -4);
          iVar9 = *piVar10;
          *piVar10 = *piVar10 + -1;
          UNLOCK();
          if (iVar9 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
          }
          return 0;
        }
        pGVar4 = operator_new(0x8c);
        unaff_EDI = pGVar4;
        for (iVar9 = 0x23; iVar9 != 0; iVar9 = iVar9 + -1) {
          *(int *)unaff_EDI = 0;
          unaff_EDI = unaff_EDI + 4;
        }
        *(GameEventList **)(this + 0xc4) = pGVar4;
        if (pGVar4 == (GameEventList *)0x0) {
          return 0;
        }
        *(int *)pGVar4 = piVar3[4];
        iVar9 = *(int *)(this + 0xc4);
        pvVar5 = operator_new__(piVar3[5]);
        *(void **)(iVar9 + 0x84) = pvVar5;
        *(int *)(*(int *)(this + 0xc4) + 0x88) = piVar3[5];
        piVar10 = *(int **)(this + 0xc4);
        *(undefined4 *)(this + 200) = 0;
        if (piVar10[0x21] == 0) {
          operator_delete(piVar10);
          *(undefined4 *)(this + 0xc4) = 0;
          return 0;
        }
        if (*piVar10 == 3) {
          *(undefined1 *)(piVar10 + 1) = 0;
        }
        else {
          strncpy((char *)(piVar10 + 1),(char *)(piVar3 + 6),(uint)*(byte *)(piVar3 + 0x26));
          *(undefined1 *)(*(byte *)(piVar3 + 0x26) + 4 + *(int *)(this + 0xc4)) = 0;
        }
      }
      else {
        memcpy((void *)(*(int *)(this + 200) + *(int *)(*(int *)(this + 0xc4) + 0x84)),piVar3 + 6,
               (uint)*(byte *)(piVar3 + 0x26));
        bVar1 = *(byte *)(piVar3 + 0x26);
        this_00 = *(Debug **)(this + 200);
        *(Debug **)(this + 200) = this_00 + bVar1;
        piVar10 = GameEvent::mMemoryPool;
        if (*(Debug **)(*(int *)(this + 0xc4) + 0x88) <= this_00 + bVar1) {
          *(undefined4 *)(this + 200) = 0;
          if (piVar10 == (int *)0x0) {
            pDVar14 = this;
            std::string::string((string *)local_16c,"",local_15c);
            paVar13 = local_13c;
            puVar11 = &DAT_08663f96;
            std::string::string((string *)local_14c,"",paVar13);
            this_00 = local_12c;
            ref2::Debug::Debug(this_00,4,(string *)local_14c,0,local_16c,puVar11,paVar13,pDVar14);
            std::operator<<(local_11c,"mem err");
            ref2::Debug::~Debug(this_00);
            std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
            std::string::~string((string *)local_16c);
            piVar10 = GameEvent::mMemoryPool;
          }
          pGVar6 = (GameEvent *)(**(code **)(*piVar10 + 0xc))(piVar10,0x98,unaff_EDI,unaff_EDI);
          *(undefined4 *)(pGVar6 + 8) = 0;
          *(undefined ***)pGVar6 = &PTR_getType_086c7600;
          if (pGVar6 == (GameEvent *)0x0) {
            std::string::string((string *)local_16c,"",local_15c);
            paVar13 = local_13c;
            puVar11 = &DAT_08663f96;
            std::string::string((string *)local_14c,"",paVar13);
            ref2::Debug::Debug(local_12c,4,(string *)local_14c,0,(string *)local_16c,puVar11,paVar13
                               ,this_00);
            pcVar12 = "Failed to create event";
            goto LAB_08121046;
          }
          iVar9 = **(int **)(this + 0xc4);
          *(int *)(pGVar6 + 0xc) = iVar9;
          GVar2 = *(GameEvent *)(*(int *)(this + 0xc4) + 0x88);
          uVar7 = CONCAT31((int3)((uint)*(int *)(this + 0xc4) >> 8),GVar2);
          pGVar6[0x14] = GVar2;
          if (iVar9 == 3) {
            *(undefined4 *)(pGVar6 + 0x10) = *(undefined4 *)(*(int *)(this + 0xc4) + 0x84);
            pGVar6[0x14] = *(GameEvent *)(*(int *)(this + 0xc4) + 0x88);
          }
          else {
            *(undefined4 *)(pGVar6 + 0x10) = 0;
            pGVar6[0x14] = (GameEvent)0x0;
            strcpy((char *)(pGVar6 + 0x15),(char *)(*(int *)(this + 0xc4) + 4));
            paVar13 = local_15c;
            pcVar12 = (char *)(*(int *)(this + 0xc4) + 4);
            std::string::string((string *)local_16c,pcVar12,paVar13);
            piVar8 = (int *)(**(code **)(*ref2::io::fileManager + 0xc))
                                      (ref2::io::fileManager,(string *)local_16c,0,2,0,pcVar12,
                                       paVar13,uVar7);
            LOCK();
            piVar10 = (int *)(local_16c[0] + -4);
            iVar9 = *piVar10;
            *piVar10 = *piVar10 + -1;
            UNLOCK();
            if (iVar9 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
            }
            if (piVar8 == (int *)0x0) {
              return 0;
            }
            iVar9 = (**(code **)(*piVar8 + 0x10))
                              (piVar8,*(undefined4 *)(*(int *)(this + 0xc4) + 0x84),
                               *(undefined4 *)(*(int *)(this + 0xc4) + 0x88),0);
            if (iVar9 != *(int *)(*(int *)(this + 0xc4) + 0x88)) {
              operator_delete(piVar8);
              return 0;
            }
            operator_delete(piVar8);
          }
          unaff_EDI = (GameEventList *)(this + 0x9c);
          GameEventList::pushBack(unaff_EDI,pGVar6);
          operator_delete(*(void **)(this + 0xc4));
          *(undefined4 *)(this + 0xc4) = 0;
        }
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3);
      }
      piVar10 = (int *)*local_2c;
      local_3c = *(int **)param_1;
    } while (piVar10 != local_3c);
  }
  return 1;
}

