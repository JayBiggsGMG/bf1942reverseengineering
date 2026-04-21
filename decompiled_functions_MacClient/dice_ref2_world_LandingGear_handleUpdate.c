/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LandingGear::handleUpdate
 * Entry: 000427fc
 * Naming: semantic
 */


/* dice::ref2::world::LandingGear::handleUpdate(float, unsigned int) */

void dice::ref2::world::LandingGear::handleUpdate(float param_1,uint param_2)

{
  int iVar1;
  float fVar2;
  bool bVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  PhysicsEngine *this;
  int *piVar7;
  int *piVar8;
  double extraout_f1;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  piVar4 = (int *)FUN_007a44cc((double)param_1,param_2);
  iVar1 = piVar4[0x13];
  dVar10 = extraout_f1;
  pfVar5 = (float *)(**(code **)(*piVar4 + 0x30))();
  fVar2 = *pfVar5;
  dVar11 = (double)pfVar5[2];
  dVar12 = (double)pfVar5[1];
  dVar9 = (double)(**(code **)(*geom::terrainBase + 0x44))((double)fVar2,dVar11);
  dVar9 = (double)(float)(dVar12 - dVar9);
  dVar11 = (double)(**(code **)(*geom::terrainBase + 0x5c))((double)fVar2,dVar11);
  if ((double)(float)(dVar12 - dVar11) < dVar9) {
    dVar9 = (double)(float)(dVar12 - dVar11);
  }
  this = (PhysicsEngine *)0x0;
  if (piVar4 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
  }
  do {
    if (piVar7 == (int *)0x0) {
LAB_00042948:
      dVar11 = (double)*(float *)(iVar1 + 0x1f8);
      if (this != (PhysicsEngine *)0x0) {
        dVar11 = (double)PhysicsEngine::getCurrentDifferentialRPM(this,0.0);
      }
      if ((dVar9 < (double)*(float *)(iVar1 + 0x1f0)) &&
         (dVar11 <= (double)*(float *)(iVar1 + 0x1f8))) {
        *(undefined1 *)((int)piVar4 + 0x14a) = 0;
      }
      if (((double)*(float *)(iVar1 + 500) < dVar9) && ((double)*(float *)(iVar1 + 0x1fc) <= dVar11)
         ) {
        *(undefined1 *)((int)piVar4 + 0x14a) = 1;
      }
      if (*(char *)((int)piVar4 + 0x14a) == '\0') {
        piVar4[0x49] = (int)-1.0;
        piVar4[0x4a] = (int)-1.0;
        piVar4[0x4b] = (int)-1.0;
      }
      else {
        piVar4[0x49] = (int)1.0;
        piVar4[0x4a] = (int)1.0;
        piVar4[0x4b] = (int)1.0;
      }
      RotationalBundle::handleUpdate((float)dVar10,(uint)piVar4);
      piVar7 = (int *)piVar4[0x40];
      if ((piVar7 != (int *)0x0) &&
         (piVar7 = (int *)(**(code **)(*piVar7 + 0x10))(piVar7,0), piVar7 != (int *)0x0)) {
        piVar8 = (int *)(**(code **)(*piVar7 + 0x38))(piVar7,0);
        piVar7 = (int *)(**(code **)(*piVar7 + 0x38))(piVar7,1);
        if (*(char *)((int)piVar4 + 0x14a) == '\0') {
          bVar3 = false;
          if ((((float)piVar4[0x43] == (float)piVar4[0x53]) &&
              ((float)piVar4[0x44] == (float)piVar4[0x54])) &&
             ((float)piVar4[0x45] == (float)piVar4[0x55])) {
            bVar3 = true;
          }
          if (bVar3) {
            (**(code **)(*piVar7 + 0x10))(piVar7);
          }
          else {
            (**(code **)(*piVar7 + 0xc))(piVar7);
            (**(code **)(*piVar8 + 0x10))(piVar8);
          }
        }
        else {
          bVar3 = false;
          if ((((float)piVar4[0x43] == (float)piVar4[0x53]) &&
              ((float)piVar4[0x44] == (float)piVar4[0x54])) &&
             ((float)piVar4[0x45] == (float)piVar4[0x55])) {
            bVar3 = true;
          }
          if (bVar3) {
            (**(code **)(*piVar8 + 0x10))(piVar8);
          }
          else {
            (**(code **)(*piVar8 + 0xc))(piVar8);
            (**(code **)(*piVar7 + 0x10))(piVar7);
          }
        }
        piVar4[0x53] = piVar4[0x43];
        piVar4[0x54] = piVar4[0x44];
        piVar4[0x55] = piVar4[0x45];
      }
      FUN_007a4518();
      return;
    }
    iVar6 = (**(code **)(*(int *)piVar7[0x13] + 0xc))();
    if (iVar6 == 0x9476) {
      this = (PhysicsEngine *)(**(code **)(*piVar7 + 0x20))(piVar7,&DAT_0000c422,&DAT_0000c422);
      goto LAB_00042948;
    }
    piVar7 = (int *)piVar7[0x14];
  } while( true );
}


