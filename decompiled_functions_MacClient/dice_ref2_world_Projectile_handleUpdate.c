/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Projectile::handleUpdate
 * Entry: 0015be68
 * Naming: semantic
 */


/* dice::ref2::world::Projectile::handleUpdate(float, unsigned int) */

void __thiscall
dice::ref2::world::Projectile::handleUpdate(Projectile *this,float param_1,uint param_2)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  Projectile *this_00;
  int *piVar6;
  float *pfVar7;
  undefined8 uVar5;
  int *piVar8;
  int iVar9;
  ICompositeObject *pIVar10;
  float *pfVar11;
  int iVar12;
  ulonglong in_r5;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  ObjectFlagPredicator aOStack_140 [8];
  float local_138;
  float local_134;
  float local_130;
  string asStack_12c [12];
  string asStack_120 [16];
  Debug aDStack_110 [32];
  ostream aoStack_f0 [240];
  
  this_00 = (Projectile *)FUN_007a44c0((double)param_1,this,param_2);
  if (((in_r5 & 4) == 0) && (this_00[0x115] == (Projectile)0x0)) {
    iVar2 = *(int *)(this_00 + 0x4c);
    if ((0.0 < *(float *)(iVar2 + 0x214)) &&
       ((piVar6 = *(int **)(this_00 + 0x5c), piVar6 != (int *)0x0 &&
        (piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,0xebc881fa), piVar6 != (int *)0x0)))) {
      pfVar7 = (float *)(**(code **)(**(int **)(this_00 + 0x60) + 0x38))();
      dVar13 = (double)_sqrt((double)(pfVar7[2] * pfVar7[2] +
                                     *pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1]));
      dVar16 = (double)(float)dVar13;
      dVar13 = (double)io::System::getExactTime();
      dVar17 = (double)(float)(dVar16 / (double)*(float *)(iVar2 + 0x214));
      dVar13 = (double)(float)(dVar16 * (dVar13 - (double)*(float *)(this_00 + 0x128)) * 20.0);
      if (dVar17 < dVar13) {
        dVar13 = dVar17;
        (**(code **)(*(int *)this_00 + 0x24))(this_00,0,0x1000);
      }
      local_130 = (float)dVar13;
      local_138 = 10.0;
      local_134 = 10.0;
      (**(code **)(*piVar6 + 0xc))(piVar6,&local_138);
    }
    fVar1 = *(float *)(iVar2 + 0x1a8);
    dVar13 = 0.0;
    if ((0.0 < fVar1) &&
       ((double)*(float *)(iVar2 + 0x1f0) <
        WorldPref::mWorldTime - (double)*(float *)(this_00 + 300))) {
      dVar16 = (double)(fVar1 * fVar1);
      if (*(int **)(this_00 + 0x60) != (int *)0x0) {
        dVar13 = (double)(**(code **)(**(int **)(this_00 + 0x60) + 0xa0))();
      }
      uVar5 = (**(code **)(*(int *)this_00 + 0x30))(this_00);
      piVar6 = (int *)(**(code **)(*objectManager + 0x74))();
      ObjectFlagPredicator::ObjectFlagPredicator(aOStack_140,0x2000000);
      (**(code **)(*objectManager + 0x30))((double)*(float *)(iVar2 + 0x1a8),objectManager,uVar5);
      piVar8 = (int *)(**(code **)(*playerManager + 0x18))
                                (playerManager,*(undefined4 *)(this_00 + 0x110));
      if ((piVar8 != (int *)0x0) && (iVar9 = (**(code **)(*piVar8 + 0x3c))(), iVar9 != 0)) {
        pIVar10 = (ICompositeObject *)(**(code **)(*piVar8 + 0x3c))(piVar8);
        getRootParent(pIVar10);
      }
      dVar17 = 6.25;
      dVar19 = 0.0;
      dVar20 = 100000.0;
      dVar18 = 50000.0;
      for (piVar8 = (int *)*piVar6; piVar8 != (int *)(*piVar6 + piVar6[1] * 4); piVar8 = piVar8 + 1)
      {
        piVar3 = (int *)*piVar8;
        if (((piVar3 != (int *)0x0) &&
            (iVar9 = (**(code **)(*piVar3 + 0x20))(piVar3,&DAT_0000c4a4,&DAT_0000c4a4), iVar9 != 0))
           && (iVar9 = (**(code **)(*(int *)piVar3[0x13] + 0xc))(), iVar9 != 0x9493)) {
          piVar4 = (int *)piVar3[0x18];
          if (piVar4 == (int *)0x0) {
            std::string::string(asStack_12c,"");
            std::string::string(asStack_120,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_110,4,asStack_12c,0,asStack_120);
            std::operator<<(aoStack_f0,"No physicsNodeComp!");
            Debug::~Debug(aDStack_110);
            std::string::~string(asStack_120);
            std::string::~string(asStack_12c);
          }
          else {
            dVar14 = (double)(**(code **)(*piVar4 + 0xa0))(piVar4);
            dVar15 = (double)(**(code **)(**(int **)(this_00 + 0x60) + 0xc4))();
            if (dVar15 == dVar19) {
              dVar14 = (double)(**(code **)(*piVar4 + 0xa0))(piVar4);
              if ((dVar13 < dVar14) && (dVar14 <= dVar20)) {
                pfVar7 = (float *)(**(code **)(*piVar3 + 0x30))(piVar3);
                pfVar11 = (float *)(**(code **)(*(int *)this_00 + 0x30))(this_00);
                if (((double)((pfVar7[2] - pfVar11[2]) * (pfVar7[2] - pfVar11[2]) +
                             (*pfVar7 - *pfVar11) * (*pfVar7 - *pfVar11) +
                             (pfVar7[1] - pfVar11[1]) * (pfVar7[1] - pfVar11[1])) <= dVar16) &&
                   (pfVar7 = (float *)(**(code **)(*piVar4 + 0x38))(piVar4),
                   dVar17 <= (double)(pfVar7[2] * pfVar7[2] +
                                     *pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1]))) {
LAB_0015c2f0:
                  detonate(this_00);
                  break;
                }
              }
            }
            else if (dVar18 <= dVar14) {
              iVar9 = (**(code **)(*piVar3 + 0x30))(piVar3);
              iVar12 = (**(code **)(*(int *)this_00 + 0x30))(this_00);
              dVar14 = (double)_fabs((double)(*(float *)(iVar12 + 4) - *(float *)(iVar9 + 4)));
              if ((float)dVar14 <= *(float *)(iVar2 + 0x1a8)) goto LAB_0015c2f0;
            }
          }
        }
      }
    }
  }
  FUN_007a450c();
  return;
}


