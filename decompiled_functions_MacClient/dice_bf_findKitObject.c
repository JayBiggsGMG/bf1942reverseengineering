/*
 * Program: Battlefield 1942
 * Function: dice::bf::findKitObject
 * Entry: 003f0030
 * Naming: semantic
 */


/* dice::bf::findKitObject(dice::ref2::Pos3 const&, float) */

void __thiscall dice::bf::findKitObject(bf *this,Pos3 *param_1,float param_2)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined8 in_r5;
  int iVar5;
  int *piVar6;
  double dVar7;
  undefined8 extraout_f1;
  double dVar8;
  undefined8 uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  ObjectFlagPredicator aOStack_60 [8];
  float local_58;
  float local_54;
  float local_50;
  
  pfVar1 = (float *)FUN_007a44cc((double)param_2,this,param_1);
  uVar9 = extraout_f1;
  piVar2 = (int *)(**(code **)(*ref2::world::objectManager + 0x74))();
  dVar8 = 100000.0;
  iVar5 = 0;
  ref2::world::ObjectFlagPredicator::ObjectFlagPredicator(aOStack_60,0x400);
  (**(code **)(*ref2::world::objectManager + 0x30))
            (uVar9,ref2::world::objectManager,pfVar1,in_r5,piVar2,aOStack_60);
  dVar10 = (double)pfVar1[1];
  dVar11 = (double)pfVar1[2];
  dVar12 = (double)*pfVar1;
  for (piVar6 = (int *)*piVar2; piVar6 != (int *)(*piVar2 + piVar2[1] * 4); piVar6 = piVar6 + 1) {
    if ((*(int **)(*piVar6 + 0x4c) != (int *)0x0) &&
       (iVar3 = (**(code **)(**(int **)(*piVar6 + 0x4c) + 0xc))(), iVar3 == 0x9496)) {
      piVar4 = (int *)*piVar6;
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
      }
      pfVar1 = (float *)(**(code **)(*piVar4 + 0x30))();
      local_54 = (float)((double)pfVar1[1] - dVar10);
      local_50 = (float)((double)pfVar1[2] - dVar11);
      local_58 = (float)((double)*pfVar1 - dVar12);
      dVar7 = (double)(local_50 * local_50 + local_58 * local_58 + local_54 * local_54);
      if (dVar7 < dVar8) {
        iVar5 = *piVar6;
        dVar8 = dVar7;
      }
    }
  }
  FUN_007a4518(iVar5);
  return;
}


