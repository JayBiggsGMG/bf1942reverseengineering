/*
 * Program: Battlefield 1942
 * Function: dice::bf::DownloadManager::assembleData
 * Entry: 003dc8bc
 * Naming: semantic
 */


/* dice::bf::DownloadManager::assembleData(std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,
   std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*> >*) */

undefined8 __thiscall dice::bf::DownloadManager::assembleData(DownloadManager *this,list *param_1)

{
  byte bVar1;
  list *plVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  string asStack_250 [12];
  string asStack_244 [12];
  string asStack_238 [12];
  string asStack_22c [12];
  string asStack_220 [12];
  string asStack_214 [12];
  Debug aDStack_208 [32];
  ostream aoStack_1e8 [120];
  Debug aDStack_170 [32];
  ostream aoStack_150 [120];
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [184];
  
  plVar2 = *(list **)(param_1 + 8);
  do {
    if (plVar2 == param_1 + 4) {
      return 1;
    }
    piVar3 = *(int **)(plVar2 + 8);
    if (piVar3[3] == 0) {
      if (*(int *)(this + 0xac) != 0) {
        std::string::string(asStack_244,"");
        std::string::string(asStack_250,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_208,4,asStack_244,0,asStack_250);
        std::operator<<(aoStack_1e8,"currentdownload item already active");
        ref2::Debug::~Debug(aDStack_208);
        std::string::~string(asStack_250);
        std::string::~string(asStack_244);
        return 0;
      }
      piVar4 = operator_new(0x8c);
      *(int **)(this + 0xac) = piVar4;
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      *piVar4 = piVar3[4];
      pvVar5 = operator_new__(piVar3[5]);
      *(void **)(*(int *)(this + 0xac) + 0x84) = pvVar5;
      *(int *)(*(int *)(this + 0xac) + 0x88) = piVar3[5];
      *(undefined4 *)(this + 0xb0) = 0;
      piVar4 = *(int **)(this + 0xac);
      if (piVar4[0x21] == 0) {
        operator_delete(piVar4);
        *(undefined4 *)(this + 0xac) = 0;
        return 0;
      }
      if (*piVar4 == 3) {
        *(undefined1 *)(piVar4 + 1) = 0;
      }
      else {
        _strncpy((char *)(piVar4 + 1),(char *)(piVar3 + 6),(uint)*(byte *)(piVar3 + 0x26));
        *(undefined1 *)(*(int *)(this + 0xac) + (uint)*(byte *)(piVar3 + 0x26) + 4) = 0;
      }
    }
    else {
      _memcpy((void *)(*(int *)(*(int *)(this + 0xac) + 0x84) + *(int *)(this + 0xb0)),piVar3 + 6,
              (uint)*(byte *)(piVar3 + 0x26));
      iVar7 = *(int *)(this + 0xb0);
      bVar1 = *(byte *)(piVar3 + 0x26);
      *(uint *)(this + 0xb0) = iVar7 + (uint)bVar1;
      if (*(uint *)(*(int *)(this + 0xac) + 0x88) <= iVar7 + (uint)bVar1) {
        *(undefined4 *)(this + 0xb0) = 0;
        if (GameEvent::mMemoryPool == (int *)0x0) {
          std::string::string(asStack_220,"");
          std::string::string(asStack_214,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_220,0,asStack_214);
          std::operator<<(aoStack_b8,"mem err");
          ref2::Debug::~Debug(aDStack_d8);
          std::string::~string(asStack_214);
          std::string::~string(asStack_220);
        }
        puVar6 = (undefined4 *)
                 (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x98);
        if (puVar6 == (undefined4 *)0x0) {
          std::string::string(asStack_238,"");
          std::string::string(asStack_250,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_170,4,asStack_238,0,asStack_250);
          std::operator<<(aoStack_150,"Failed to create event");
          ref2::Debug::~Debug(aDStack_170);
          std::string::~string(asStack_250);
          std::string::~string(asStack_238);
          return 0;
        }
        puVar6[2] = 0;
        *puVar6 = &PTR_getType_0096ecac;
        iVar7 = **(int **)(this + 0xac);
        puVar6[3] = iVar7;
        *(char *)(puVar6 + 5) = (char)*(undefined4 *)(*(int *)(this + 0xac) + 0x88);
        if (iVar7 == 3) {
          puVar6[4] = *(undefined4 *)(*(int *)(this + 0xac) + 0x84);
          *(char *)(puVar6 + 5) = (char)*(undefined4 *)(*(int *)(this + 0xac) + 0x88);
        }
        else {
          puVar6[4] = 0;
          *(undefined1 *)(puVar6 + 5) = 0;
          _strcpy((char *)((int)puVar6 + 0x15),(char *)(*(int *)(this + 0xac) + 4));
          std::string::string(asStack_22c,(char *)(*(int *)(this + 0xac) + 4));
          piVar4 = (int *)(**(code **)(*ref2::io::fileManager + 0xc))
                                    (ref2::io::fileManager,asStack_22c,0,2,0);
          std::string::~string(asStack_22c);
          if (piVar4 == (int *)0x0) {
            return 0;
          }
          iVar7 = (**(code **)(*piVar4 + 0x10))
                            (piVar4,*(undefined4 *)(*(int *)(this + 0xac) + 0x84),
                             *(undefined4 *)(*(int *)(this + 0xac) + 0x88));
          if (*(int *)(*(int *)(this + 0xac) + 0x88) != iVar7) {
            operator_delete(piVar4);
            return 0;
          }
          operator_delete(piVar4);
        }
        if (puVar6 != (undefined4 *)0x0) {
          if (puVar6[2] != 0) {
            puVar6[2] = 0;
          }
          if (*(int *)(this + 0x84) == 0) {
            *(undefined4 **)(this + 0x84) = puVar6;
            *(undefined4 **)(this + 0x88) = puVar6;
            *(int *)(this + 0x90) = *(int *)(this + 0x90) + 1;
          }
          else {
            *(undefined4 **)(*(int *)(this + 0x88) + 8) = puVar6;
            *(undefined4 **)(this + 0x88) = puVar6;
            *(int *)(this + 0x90) = *(int *)(this + 0x90) + 1;
          }
        }
        operator_delete(*(void **)(this + 0xac));
        *(undefined4 *)(this + 0xac) = 0;
      }
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    plVar2 = *(list **)(plVar2 + 4);
  } while( true );
}


