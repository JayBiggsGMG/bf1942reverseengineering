/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Engine::updateSound
 * Entry: 00041a68
 * Naming: semantic
 */


/* dice::ref2::world::Engine::updateSound() */

void __thiscall dice::ref2::world::Engine::updateSound(Engine *this)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (*(int *)(this + 0x100) != 0) {
    cVar4 = '\x01';
    iVar1 = getRootParent((ICompositeObject *)this);
    cVar2 = (**(code **)(**(int **)(iVar1 + 0x60) + 0xbc))();
    if (cVar2 == '\0') {
      iVar1 = getRootParent((ICompositeObject *)this);
      if (*(int *)(iVar1 + 0x68) != 0) {
        cVar4 = *(char *)(*(int *)(iVar1 + 0x68) + 0xc);
      }
    }
    if (((this[0x14a] == (Engine)0x0) && (EngineTemplate::m_alwaysPlaySound == '\0')) ||
       (cVar4 == '\0')) {
      (**(code **)(**(int **)(this + 0x100) + 0x18))();
    }
    else if (*(int *)(this + 0x60) == 0) {
      std::string::string(asStack_d0,"");
      std::string::string(asStack_c4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
      std::operator<<(aoStack_98,"No physicsNodeComp!");
      Debug::~Debug(aDStack_b8);
      std::string::~string(asStack_c4);
      std::string::~string(asStack_d0);
    }
    else {
      dVar5 = (double)_fabs((double)*(float *)(*(int *)(this + 0x60) + 0xa0));
      dVar7 = (double)(float)dVar5;
      dVar6 = 0.0;
      dVar5 = (double)(*(float *)(this + 0x9c) * 0.0 +
                      *(float *)(this + 0x94) * 0.0 + *(float *)(this + 0x98) * -1.0);
      if (0.0 <= dVar5) {
        if (1.0 < dVar5) {
          dVar5 = 1.0;
        }
        dVar6 = 1.0;
        if ((dVar5 <= 1.0) && (dVar6 = dVar5, dVar5 < -1.0)) {
          dVar6 = -1.0;
        }
        dVar5 = (double)_acos(dVar6);
        dVar5 = (double)(float)dVar5;
        dVar6 = (double)(float)(1.5707963705062866 - dVar5);
      }
      (**(code **)(**(int **)(this + 0x100) + 0x14))(dVar5);
      (**(code **)(**(int **)(this + 0x100) + 0x1c))(dVar7,*(int **)(this + 0x100),0);
      (**(code **)(**(int **)(this + 0x100) + 0x1c))
                ((double)((float)(dVar6 * 2.0) / 3.1415927),*(int **)(this + 0x100),1);
      uVar3 = SimpleObject::attachToListener((SimpleObject *)this);
      (**(code **)(**(int **)(this + 0x100) + 0x28))(*(int **)(this + 0x100),uVar3);
    }
  }
  return;
}


