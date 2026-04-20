/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNodeManager::listProperties
 * Entry: 00037860
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNodeManager::listProperties() */

void dice::ref2::world::PhysicsNodeManager::listProperties(void)

{
  uint uVar1;
  int *piVar2;
  string *psVar4;
  int iVar5;
  int *piVar6;
  IGeometry *pIVar7;
  ICompositeObject *this;
  ulonglong uVar3;
  IObject *pIVar8;
  float *pfVar9;
  string *psVar10;
  longlong in_r4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [164];
  
  psVar4 = (string *)FUN_007a44c0();
  *(undefined4 *)psVar4 = 0;
  *(undefined4 *)(psVar4 + 4) = 0;
  *(undefined4 *)(psVar4 + 8) = 0;
  uVar1 = *(uint *)((int)in_r4 + 0x10);
  do {
    if ((ulonglong)uVar1 == (in_r4 + 0xcU & 0xffffffff)) {
      FUN_007a450c();
      return;
    }
    piVar2 = *(int **)(uVar1 + 8);
    iVar5 = (**(code **)(*piVar2 + 0x18))(piVar2);
    if (iVar5 == 0) {
      piVar6 = (int *)(**(code **)(*piVar2 + 0x10))(piVar2);
      pIVar7 = (IGeometry *)(**(code **)(*piVar6 + 0x20))(piVar6,0x492fe0fe,0x492fe0fe);
      if (pIVar7 == (IGeometry *)0x0) {
        this = (ICompositeObject *)(**(code **)(*piVar2 + 0x10))(piVar2);
        if (this == (ICompositeObject *)0x0) {
          pIVar7 = (IGeometry *)0x0;
        }
        else {
          uVar3 = IObject::getFlags((IObject *)this);
          if ((uVar3 & 0x1000000) == 0) {
            pIVar7 = (IGeometry *)0x0;
          }
          else {
            piVar6 = (int *)(**(code **)(*(int *)this + 0x74))(this);
            piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,0xc4e0);
            if (piVar6 != (int *)0x0) {
              LodObject::m_forceHighestLod = 1;
              pIVar8 = (IObject *)(**(code **)(*piVar6 + 0x28))();
              pIVar7 = (IGeometry *)IObject::getGeometry(pIVar8);
              LodObject::m_forceHighestLod = 0;
              if (pIVar7 != (IGeometry *)0x0) goto LAB_00037a48;
            }
            piVar6 = (int *)findChildOfLodSelectorCID
                                      (this,(uint)5.33264e-41,(uint)5.33404e-41,(uint)7.05834e-41);
            if (piVar6 != (int *)0x0) {
              LodObject::m_forceHighestLod = 1;
              pIVar8 = (IObject *)(**(code **)(*piVar6 + 0x28))(piVar6);
              pIVar7 = (IGeometry *)IObject::getGeometry(pIVar8);
              LodObject::m_forceHighestLod = 0;
              if (pIVar7 != (IGeometry *)0x0) goto LAB_00037a48;
            }
            pIVar7 = (IGeometry *)0x0;
          }
        }
      }
LAB_00037a48:
      if (pIVar7 != (IGeometry *)0x0) {
        getGeometryInertia(pIVar7,&local_e0,&local_dc,&local_d8);
        iVar5 = (**(code **)(*(int *)pIVar7 + 0x1c))(pIVar7);
        local_d4 = *(float *)(iVar5 + 0xc);
        local_d0 = *(float *)(iVar5 + 0x10);
        local_cc = *(float *)(iVar5 + 0x14);
        pfVar9 = (float *)(**(code **)(*(int *)pIVar7 + 0x1c))(pIVar7);
        local_c8 = *pfVar9;
        local_c4 = pfVar9[1];
        local_c0 = pfVar9[2];
        iVar5 = (**(code **)(*piVar2 + 0x10))(piVar2);
        psVar10 = (string *)(**(code **)(**(int **)(iVar5 + 0x4c) + 0x14))();
        std::string::string(asStack_bc,psVar10);
        std::operator+(asStack_b0,(char *)asStack_bc);
        std::string::append(psVar4);
        std::string::~string(asStack_b0);
        (**(code **)(*piVar2 + 0xb0))(piVar2);
        (**(code **)(*piVar2 + 0xb0))(piVar2);
        (**(code **)(*piVar2 + 0xb0))(piVar2);
        (**(code **)(*piVar2 + 0xa0))(piVar2);
        (**(code **)(*piVar2 + 0x98))(piVar2);
        (**(code **)(*piVar2 + 0x98))(piVar2);
        (**(code **)(*piVar2 + 0x98))(piVar2);
        formatString((char *)asStack_a4,
                     "size:    X:%-5f Y:%-5f Z:%-5f\ndrag:    X:%-5f Y:%-5f Z:%-5f (modifier but not mass included)\ninertia: X:%-5f Y:%-5f Z:%-5f (modifier included)\nmass:  %-7f\n"
                     ,(ulonglong)(double)(local_d4 - local_c8) >> 0x20,
                     (ulonglong)(double)(local_d4 - local_c8) & 0xffffffff,
                     (ulonglong)(double)(local_d0 - local_c4) >> 0x20,
                     (ulonglong)(double)(local_d0 - local_c4) & 0xffffffff,
                     (ulonglong)(double)(local_cc - local_c0) >> 0x20,
                     (ulonglong)(double)(local_cc - local_c0) & 0xffffffff);
        std::string::append(psVar4);
        std::string::~string(asStack_a4);
        std::string::~string(asStack_bc);
      }
    }
    uVar1 = *(uint *)(uVar1 + 4);
  } while( true );
}


