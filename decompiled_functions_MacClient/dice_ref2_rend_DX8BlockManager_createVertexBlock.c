/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockManager::createVertexBlock
 * Entry: 0024fe10
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockManager::createVertexBlock(unsigned int, unsigned int, unsigned int) */

int * __thiscall
dice::ref2::rend::DX8BlockManager::createVertexBlock
          (DX8BlockManager *this,uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int *piVar5;
  int *piVar6;
  undefined8 uVar2;
  int *piVar7;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar8;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (this[0x1c] == (DX8BlockManager)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"beginBlockCluster() was called before");
    Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
    piVar6 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(**(code **)(**(int **)this + 8))(*(int **)this,1100000);
    piVar6 = (int *)(**(code **)(*piVar5 + 0x1e4))(piVar5,this,param_1,param_2,param_3);
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      uVar2 = (**(code **)(*piVar6 + 8))(piVar6,0x10c8ea);
      piVar7 = (int *)(**(code **)(**(int **)(this + 0x14) + 0x50))(*(int **)(this + 0x14),piVar6);
      bVar1 = piVar7 == (int *)0x0;
      if (bVar1) {
        uVar3 = (**(code **)(*piVar6 + 0x1c))(piVar6);
        uVar4 = (**(code **)(*piVar6 + 0x18))(piVar6);
        piVar7 = (int *)(**(code **)(*piVar5 + 0x1dc))
                                  (piVar5,this,*(undefined4 *)(this + 0x14),
                                   *(undefined4 *)(this + 4),uVar4,uVar3);
      }
      cVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,piVar6);
      if (cVar8 == '\0') {
        if (bVar1) {
          (**(code **)(*piVar7 + 4))(piVar7);
        }
        (**(code **)(*piVar6 + 4))(piVar6);
        piVar6 = (int *)0x0;
      }
      else {
        if (bVar1) {
          (**(code **)(**(int **)(this + 0x14) + 0x60))(*(int **)(this + 0x14),piVar7);
        }
        (**(code **)(**(int **)(this + 0x14) + 0x3c))(*(int **)(this + 0x14),uVar2);
        if ((param_1 & 5) != 0) {
          this[0x68] = (DX8BlockManager)0x1;
        }
      }
    }
  }
  return piVar6;
}


