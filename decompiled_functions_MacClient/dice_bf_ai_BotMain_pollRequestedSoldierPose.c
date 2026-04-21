/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::pollRequestedSoldierPose
 * Entry: 00705774
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::pollRequestedSoldierPose() */

void __thiscall dice::bf::ai::BotMain::pollRequestedSoldierPose(BotMain *this)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  double dVar4;
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [16];
  Debug aDStack_158 [32];
  ostream aoStack_138 [120];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  dVar4 = (double)(**(code **)(*IAITimer::instance + 8))();
  if (((*(int *)(this + 0x21c) == 3) || (this[0x224] != (BotMain)0x0)) ||
     ((double)(*(float *)(this + 0x220) + 10.0) <= dVar4)) {
    uVar1 = *(uint *)(this + 0xa0);
    if (((uVar1 & 0xffff) == 0) ||
       (piVar2 = (int *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
       uVar1 >> 0x10 != (uint)*(ushort *)(piVar2 + 1))) {
      iVar3 = 0;
    }
    else {
      iVar3 = *piVar2;
    }
    if (iVar3 != 0) {
      iVar3 = (**(code **)(**(int **)(iVar3 + 0x20) + 0xa0))();
      if (iVar3 == 2) {
        iVar3 = *(int *)(this + 0x21c);
        if (iVar3 == 2) {
          if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x20000000) != 0) {
            *(float *)(*(int *)(this + 4) + 0x74) = 1.0;
          }
          if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x10000000) != 0) {
            *(float *)(*(int *)(this + 4) + 0x70) = 0.0;
          }
          this[0x224] = (BotMain)0x0;
        }
        else {
          if (iVar3 < 2) {
            if (0 < iVar3) {
              if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x10000000) != 0) {
                *(float *)(*(int *)(this + 4) + 0x70) = 0.0;
              }
              if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x20000000) != 0) {
                *(float *)(*(int *)(this + 4) + 0x74) = 0.0;
              }
              *(float *)(this + 0x220) = (float)dVar4;
              this[0x224] = (BotMain)0x1;
              return;
            }
          }
          else if (iVar3 < 4) {
            if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x20000000) != 0) {
              *(float *)(*(int *)(this + 4) + 0x74) = 0.0;
            }
            if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x10000000) != 0) {
              *(float *)(*(int *)(this + 4) + 0x70) = 1.0;
            }
            *(float *)(this + 0x220) = (float)dVar4;
            this[0x224] = (BotMain)0x1;
            return;
          }
          std::string::string(asStack_180,"");
          std::string::string(asStack_174,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_158,4,asStack_180,0,asStack_174);
          std::operator<<(aoStack_138,"Internal error, unknown pose.");
          ref2::Debug::~Debug(aDStack_158);
          std::string::~string(asStack_174);
          std::string::~string(asStack_180);
        }
      }
      else {
        if (iVar3 < 2) {
          if (0 < iVar3) {
            iVar3 = *(int *)(this + 0x21c);
            if (iVar3 == 2) {
              if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x20000000) != 0) {
                *(float *)(*(int *)(this + 4) + 0x74) = 1.0;
              }
              if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x10000000) != 0) {
                *(float *)(*(int *)(this + 4) + 0x70) = 0.0;
              }
              *(float *)(this + 0x220) = (float)dVar4;
              this[0x224] = (BotMain)0x1;
              return;
            }
            if (iVar3 < 2) {
              if (iVar3 < 1) {
                return;
              }
              if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x20000000) != 0) {
                *(float *)(*(int *)(this + 4) + 0x74) = 0.0;
              }
              if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x10000000) != 0) {
                *(float *)(*(int *)(this + 4) + 0x70) = 0.0;
              }
              this[0x224] = (BotMain)0x0;
              return;
            }
            if (3 < iVar3) {
              return;
            }
            if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x20000000) != 0) {
              *(float *)(*(int *)(this + 4) + 0x74) = 0.0;
            }
            if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x10000000) != 0) {
              *(float *)(*(int *)(this + 4) + 0x70) = 1.0;
            }
            *(float *)(this + 0x220) = (float)dVar4;
            this[0x224] = (BotMain)0x1;
            return;
          }
        }
        else if (iVar3 < 4) {
          iVar3 = *(int *)(this + 0x21c);
          if (iVar3 == 2) {
            if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x20000000) != 0) {
              *(float *)(*(int *)(this + 4) + 0x74) = 1.0;
            }
            if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x10000000) != 0) {
              *(float *)(*(int *)(this + 4) + 0x70) = 0.0;
            }
            *(float *)(this + 0x220) = (float)dVar4;
            this[0x224] = (BotMain)0x1;
            return;
          }
          if (iVar3 < 2) {
            if (0 < iVar3) {
              if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x20000000) != 0) {
                *(float *)(*(int *)(this + 4) + 0x74) = 0.0;
              }
              if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x10000000) != 0) {
                *(float *)(*(int *)(this + 4) + 0x70) = 1.0;
              }
              *(float *)(this + 0x220) = (float)dVar4;
              this[0x224] = (BotMain)0x1;
              return;
            }
          }
          else if (iVar3 < 4) {
            if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x20000000) != 0) {
              *(float *)(*(int *)(this + 4) + 0x74) = 0.0;
            }
            if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x10000000) != 0) {
              *(float *)(*(int *)(this + 4) + 0x70) = 0.0;
            }
            this[0x224] = (BotMain)0x0;
            return;
          }
          std::string::string(asStack_168,"");
          std::string::string(asStack_174,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_168,0,asStack_174);
          std::operator<<(aoStack_a0,"Internal error, unknown pose.");
          ref2::Debug::~Debug(aDStack_c0);
          std::string::~string(asStack_174);
          std::string::~string(asStack_168);
          return;
        }
        *(undefined4 *)(this + 0x21c) = 1;
        this[0x224] = (BotMain)0x0;
      }
    }
  }
  else if ((*(uint *)(*(int *)(this + 4) + 0xe0) & 0x10000000) != 0) {
    *(float *)(*(int *)(this + 4) + 0x70) = 0.0;
  }
  return;
}


