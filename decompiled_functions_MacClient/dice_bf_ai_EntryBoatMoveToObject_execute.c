/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryBoatMoveToObject::execute
 * Entry: 006377c4
 * Naming: semantic
 */


/* dice::bf::ai::EntryBoatMoveToObject::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::EntryBoatMoveToObject::execute
          (undefined8 param_1_00,int *param_1,int *param_2,char *param_3,undefined1 *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  char cVar9;
  ulonglong uVar3;
  AIObjectPhysical *this;
  int iVar4;
  Pos3 *pPVar5;
  undefined8 *puVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar10;
  int *piVar11;
  double dVar12;
  double dVar13;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined8 local_50;
  float local_48;
  float local_44;
  float local_40;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar4 = currentCheckpoint * 4;
  local_60 = 0.0;
  *(undefined4 *)(&codeCheckpointsInt + iVar4) = 0x45;
  *(char **)(&codeCheckpointsStr + iVar4) = "EntryBoatMoveToObject.cpp";
  local_5c = 0.0;
  local_58 = 0.0;
  local_54 = 0.0;
  cVar9 = (*(code *)**(undefined4 **)param_1[0x13])((undefined4 *)param_1[0x13],param_2);
  if (cVar9 == '\0') {
    *param_5 = 0;
    uVar3 = (**(code **)(*param_2 + 0xd0))(param_2);
    if (((uVar3 & 0xffff) == 0) ||
       (puVar2 = (undefined4 *)
                 (*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)*puVar2;
    }
    if (((piVar11 != (int *)0x0) && ((piVar11[4] & 4U) != 0)) && ((piVar11[4] & 1U) != 0)) {
      uVar1 = param_1[0x19];
      if (((uVar1 & 0xffff) == 0) ||
         (puVar2 = (undefined4 *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
         uVar1 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = (int *)*puVar2;
      }
      if (piVar10 == (int *)0x0) {
        *param_5 = 1;
        *param_3 = '\x01';
        return 1;
      }
      this = (AIObjectPhysical *)(**(code **)(*(int *)piVar11[8] + 0x98))((int *)piVar11[8],1);
      cVar9 = AIObjectPhysical::hasPhysicsEnabled(this);
      if (cVar9 == '\0') {
        iVar4 = (**(code **)(*piVar11 + 0x30))(piVar11);
        AIObjectPhysical::enablePhysics(this,iVar4);
      }
      pPVar5 = (Pos3 *)(**(code **)(*piVar11 + 0x1c))(piVar11);
      ref2::pos3ToPos2XZ(pPVar5,(Pos2 *)&local_60);
      (**(code **)(*param_1 + 0x34))(param_1,param_2,0);
      puVar6 = (undefined8 *)(**(code **)(*param_1 + 0x24))(param_1,param_3);
      local_50 = *puVar6;
      if (*param_3 == '\0') {
        *param_5 = 1;
        return 1;
      }
      pfVar7 = (float *)(**(code **)(*piVar11 + 0x1c))(piVar11);
      pfVar8 = (float *)(**(code **)(*piVar10 + 0x1c))(piVar10);
      local_44 = pfVar7[1] - pfVar8[1];
      local_48 = *pfVar7 - *pfVar8;
      local_40 = pfVar7[2] - pfVar8[2];
      _sqrt((double)(local_40 * local_40 + local_48 * local_48 + local_44 * local_44));
      pPVar5 = (Pos3 *)(**(code **)(*piVar11 + 0x1c))(piVar11);
      ref2::pos3ToPos2XZ(pPVar5,(Pos2 *)&local_60);
      local_54 = local_50._4_4_ - local_5c;
      local_58 = local_50._0_4_ - local_60;
      dVar12 = (double)_sqrt((double)(local_58 * local_58 + local_54 * local_54));
      dVar13 = (double)(float)dVar12;
      dVar12 = (double)(**(code **)(*param_1 + 0x28))(param_1);
      if (dVar13 < dVar12) {
        cVar9 = BoatControl::resetControls(param_2,1,0,0,param_5);
        *param_3 = cVar9;
        *param_5 = 0;
        return 1;
      }
      local_58 = local_58 * (float)(1.0 / dVar13);
      local_54 = local_54 * (float)(1.0 / dVar13);
      cVar9 = BoatControl::towardsDirection
                        (0x41cdcd6500000000,param_2,piVar11,local_58,local_54,param_1,param_2[1]);
      *param_3 = cVar9;
      return 1;
    }
    *param_5 = 1;
    *param_3 = '\0';
  }
  else {
    *param_5 = 1;
    *param_3 = '\x01';
  }
  return 1;
}


