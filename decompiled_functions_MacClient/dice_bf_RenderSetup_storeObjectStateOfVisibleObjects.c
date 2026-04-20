/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::storeObjectStateOfVisibleObjects
 * Entry: 005c4718
 * Naming: semantic
 */


/* dice::bf::RenderSetup::storeObjectStateOfVisibleObjects() */

void __thiscall dice::bf::RenderSetup::storeObjectStateOfVisibleObjects(RenderSetup *this)

{
  int *piVar1;
  int *piVar4;
  int iVar5;
  ICompositeObject *pIVar6;
  int *piVar7;
  char cVar8;
  undefined8 uVar2;
  longlong lVar3;
  double dVar9;
  ObjectFlagPredicator aOStack_1a0 [8];
  string asStack_198 [12];
  string asStack_18c [12];
  string asStack_180 [16];
  Debug aDStack_170 [32];
  ostream aoStack_150 [120];
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [120];
  undefined4 local_40;
  undefined4 uStack_3c;
  
  if ((this[0xd9] != (RenderSetup)0x0) && (*(int *)(setup + 0x1b0) != 0)) {
    g_nrOfTicks = *(undefined4 *)(setup + 0x240);
    dVar9 = (double)ThreadedInput::getTime();
    uStack_3c = g_nrOfTicks;
    local_40 = 0x43300000;
    g_prevStoredTime = (float)dVar9;
    g_physicTime = (float)((double)CONCAT44(0x43300000,g_nrOfTicks) - 4503599627370496.0) *
                   (1.0 / _g_simulationFps) + (float)dVar9;
    if (DAT_00a90130 == '\0') {
      DAT_00a90118 = (int *)0x0;
      DAT_00a9011c = 0;
      DAT_00a90120 = 0;
      ___register_global_object
                (&DAT_00a90118,
                 std::
                 vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
                 ~vector,&DAT_00a90124);
      DAT_00a90130 = '\x01';
    }
    if (DAT_00a9011c != 0) {
      DAT_00a9011c = 0;
    }
    piVar7 = (int *)0x0;
    if (((*(int *)(setup + 0x1b0) != 0) &&
        (piVar4 = (int *)(**(code **)(*game + 0x24))(game,**(undefined4 **)(setup + 0x1ac)),
        piVar4 != (int *)0x0)) && (iVar5 = (**(code **)(*piVar4 + 0x3c))(), iVar5 != 0)) {
      pIVar6 = (ICompositeObject *)(**(code **)(*piVar4 + 0x3c))(piVar4);
      piVar7 = (int *)ref2::world::getRootParent(pIVar6);
    }
    ref2::world::ObjectFlagPredicator::ObjectFlagPredicator(aOStack_1a0,0x2000002);
    piVar4 = (int *)0x0;
    iVar5 = (**(code **)(*game + 0x24))(game,**(undefined4 **)(setup + 0x1ac));
    if (iVar5 != 0) {
      piVar4 = *(int **)(iVar5 + 0x74);
    }
    if ((ref2::rend::renderView == (int *)0x0) || (piVar4 == (int *)0x0)) {
      std::string::string(asStack_198,"");
      std::string::string(asStack_18c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_170,4,asStack_198,0,asStack_18c);
      std::operator<<(aoStack_150,"no renderview");
      ref2::Debug::~Debug(aDStack_170);
      std::string::~string(asStack_18c);
      std::string::~string(asStack_198);
    }
    cVar8 = (**(code **)(*piVar4 + 0x78))(piVar4);
    if (cVar8 == '\0') {
      (**(code **)(*ref2::rend::renderView + 0x18))();
      (**(code **)(*piVar4 + 0x14))(piVar4);
    }
    uVar2 = (**(code **)(*piVar4 + 0x6c))(piVar4);
    (**(code **)(*ref2::world::objectManager + 0x3c))
              (0,ref2::world::objectManager,uVar2,&DAT_00a90118,aOStack_1a0,1);
    for (piVar4 = DAT_00a90118; piVar4 != DAT_00a90118 + DAT_00a9011c; piVar4 = piVar4 + 1) {
      piVar1 = (int *)*piVar4;
      if ((((piVar1[1] & 0x2000000U) != 0) && ((piVar1[1] & 8U) != 0)) && (piVar1 != piVar7)) {
        if (piVar1 == (int *)0x0) {
          pIVar6 = (ICompositeObject *)0x0;
        }
        else {
          pIVar6 = (ICompositeObject *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
        }
        storeObjectState(pIVar6);
      }
    }
    if ((*(int *)(setup + 0x1b0) != 0) &&
       (piVar7 = (int *)(**(code **)(*game + 0x24))(game,**(undefined4 **)(setup + 0x1ac)),
       piVar7 != (int *)0x0)) {
      iVar5 = (**(code **)(*piVar7 + 0x3c))();
      if (iVar5 != 0) {
        iVar5 = (**(code **)(*piVar7 + 0x3c))(piVar7);
        iVar5 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0xc))();
        if (iVar5 == 0x948b) {
          piVar7 = (int *)(**(code **)(*piVar7 + 0x38))(piVar7);
          lVar3 = (**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
          if (lVar3 == 0) {
            std::string::string(asStack_180,"");
            std::string::string(asStack_18c,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_180,0,asStack_18c);
            std::operator<<(aoStack_b8,"no comp for camera");
            ref2::Debug::~Debug(aDStack_d8);
            std::string::~string(asStack_18c);
            std::string::~string(asStack_180);
          }
          storeObjectState((ICompositeObject *)lVar3);
          return;
        }
      }
      iVar5 = (**(code **)(*piVar7 + 0x3c))(piVar7);
      if (iVar5 != 0) {
        piVar7 = (int *)(**(code **)(*piVar7 + 0x3c))(piVar7);
        if (piVar7 == (int *)0x0) {
          pIVar6 = (ICompositeObject *)0x0;
        }
        else {
          pIVar6 = (ICompositeObject *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
        }
        pIVar6 = (ICompositeObject *)ref2::world::getRootParent(pIVar6);
        storeObjectState(pIVar6);
      }
    }
  }
  return;
}


