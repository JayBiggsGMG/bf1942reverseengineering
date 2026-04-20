/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateArmament::traverseObjects
 * Entry: 0066376c
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateArmament::traverseObjects(dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AITemplateArmament::traverseObjects(AITemplateArmament *this,IObject *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  float *pfVar11;
  IObject *pIVar12;
  int *unaff_r19;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  float local_7c;
  float local_78;
  float local_74;
  longlong local_70;
  undefined4 local_68;
  uint uStack_64;
  
  iVar5 = (**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  if (iVar5 != 0) {
    iVar5 = (**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c4c5);
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c4c5);
      piVar7 = (int *)(**(code **)(*piVar6 + 0x58))();
      dVar14 = 0.0;
      dVar15 = 4503601774854144.0;
      dVar16 = 20000000.0;
      for (piVar6 = (int *)*piVar7; piVar6 != (int *)(*piVar7 + piVar7[1] * 4); piVar6 = piVar6 + 1)
      {
        piVar8 = (int *)(**(code **)(*(int *)*piVar6 + 0x20))
                                  ((int *)*piVar6,&DAT_00986f74,&DAT_00986f74);
        if ((piVar8 != (int *)0x0) &&
           (iVar5 = (**(code **)(*piVar8 + 0x48))(), *(char *)(iVar5 + 2) == '\0')) {
          piVar8 = *(int **)(*piVar6 + 0x4c);
          iVar9 = (**(code **)(*piVar8 + 0xc))(piVar8);
          if ((iVar9 == 0x9494) || (iVar9 = (**(code **)(*piVar8 + 0xc))(piVar8), iVar9 == 0x9497))
          {
            unaff_r19 = (int *)(**(code **)(*(int *)*piVar6 + 0x144))();
          }
          else {
            iVar9 = (**(code **)(*piVar8 + 0xc))(piVar8);
            if (iVar9 == 0x9499) {
              unaff_r19 = (int *)(**(code **)(*(int *)*piVar6 + 0x104))();
            }
          }
          piVar8 = (int *)(**(code **)(*unaff_r19 + 0x28))(unaff_r19,0x9495);
          local_68 = 0x43300000;
          local_70 = (longlong)(int)(float)piVar8[0x78];
          uStack_64 = (int)(float)piVar8[0x78] ^ 0x80000000;
          *(float *)(iVar5 + 0x20) = (float)((double)CONCAT44(0x43300000,uStack_64) - dVar15);
          piVar8 = (int *)(**(code **)(*piVar8 + 0x2c))();
          local_7c = (float)dVar14;
          local_78 = (float)dVar16;
          local_74 = (float)dVar14;
          (**(code **)(*piVar8 + 0x34))(piVar8,&local_7c);
          piVar10 = (int *)(**(code **)(*IAIEnvironment::instance + 0xf0))
                                     (IAIEnvironment::instance,piVar8);
          pfVar11 = (float *)(**(code **)(*piVar10 + 0x1c))();
          fVar1 = *pfVar11;
          fVar2 = pfVar11[1];
          fVar3 = pfVar11[3];
          fVar4 = pfVar11[4];
          piVar10 = (int *)(**(code **)(*piVar8 + 0x20))(piVar8,&DAT_0000c422,&DAT_0000c422);
          if (piVar10 == (int *)0x0) {
            *(float *)(iVar5 + 0x14) = (float)dVar14;
          }
          else {
            dVar13 = (double)(**(code **)(*piVar10 + 0x98))();
            *(float *)(iVar5 + 0x14) = (float)(dVar13 * (double)((fVar3 - fVar1) * (fVar4 - fVar2)))
            ;
          }
          (**(code **)(*piVar8 + 0x10))(piVar8);
        }
      }
    }
    for (pIVar12 = (IObject *)(**(code **)(*(int *)param_1 + 0x74))(param_1);
        pIVar12 != (IObject *)0x0; pIVar12 = *(IObject **)(pIVar12 + 0x54)) {
      traverseObjects(this,pIVar12);
    }
  }
  return;
}


