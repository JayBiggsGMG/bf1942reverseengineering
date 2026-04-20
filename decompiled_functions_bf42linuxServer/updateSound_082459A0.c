// Original: updateSound
// Cleaned: updateSound
// Address: 0x082459A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Engine::updateSound() */

void __thiscall dice::ref2::world::Engine::updateSound(Engine *this)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 extraout_EDX;
  undefined4 uVar7;
  char cVar8;
  undefined8 uVar9;
  float fVar10;
  undefined1 *puVar11;
  allocator *paVar12;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  int local_10c [4];
  Debug local_fc [16];
  ostream local_ec [224];
  
  if (*(int *)(this + 0xf8) != 0) {
    cVar8 = '\x01';
    iVar6 = getRootParent((ICompositeObject *)this);
    cVar4 = (**(code **)(**(int **)(iVar6 + 0x60) + 0xbc))(*(int **)(iVar6 + 0x60));
    uVar7 = extraout_EDX;
    if (cVar4 == '\0') {
      uVar9 = getRootParent((ICompositeObject *)this);
      uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
      iVar6 = *(int *)((int)uVar9 + 0x68);
      if (iVar6 != 0) {
        cVar8 = *(char *)(iVar6 + 0xc);
      }
    }
    if (((this[0x142] == (Engine)0x0) && (EngineTemplate::m_alwaysPlaySound == '\0')) ||
       (cVar8 == '\0')) {
      (**(code **)(**(int **)(this + 0xf8) + 0x18))(*(int **)(this + 0xf8));
    }
    else if (*(int *)(this + 0x60) == 0) {
      std::string::string((string *)local_10c,"",local_11c);
      paVar12 = local_13c;
      puVar11 = &DAT_08663f96;
      std::string::string((string *)local_12c,"",paVar12);
      Debug::Debug(local_fc,4,(string *)local_12c,0,(string *)local_10c,puVar11,paVar12,uVar7);
      std::operator<<(local_ec,"No physicsNodeComp!");
      Debug::~Debug(local_fc);
      LOCK();
      piVar1 = (int *)(local_12c[0] + -4);
      iVar6 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_10c[0] + -4);
      iVar6 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
      }
    }
    else {
      fVar2 = *(float *)(*(int *)(this + 0x60) + 0xa0);
      fVar10 = 0.0;
      fVar3 = *(float *)(this + 0x9c) * 0.0 +
              *(float *)(this + 0x98) * _DAT_086648ec + *(float *)(this + 0x94) * 0.0;
      if (0.0 <= fVar3) {
        fVar10 = 1.0;
        if (1.0 < fVar3) {
          fVar3 = fVar10;
        }
        if ((fVar3 <= 1.0) && (fVar10 = fVar3, fVar3 < _DAT_086648ec)) {
          fVar10 = _DAT_086648ec;
        }
        fVar10 = acosf(fVar10);
        fVar10 = (float)_DAT_08683960 - fVar10;
      }
      fVar3 = (fVar10 + fVar10) / _DAT_08678f0c;
      (**(code **)(**(int **)(this + 0xf8) + 0x14))(*(int **)(this + 0xf8));
      (**(code **)(**(int **)(this + 0xf8) + 0x1c))(*(undefined4 *)(this + 0xf8),0,ABS(fVar2));
      (**(code **)(**(int **)(this + 0xf8) + 0x1c))(*(undefined4 *)(this + 0xf8),1,fVar3);
      iVar6 = **(int **)(this + 0xf8);
      uVar5 = SimpleObject::attachToListener((SimpleObject *)this);
      (**(code **)(iVar6 + 0x28))(*(undefined4 *)(this + 0xf8),uVar5);
    }
  }
  return;
}

