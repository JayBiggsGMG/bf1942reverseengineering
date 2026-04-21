/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIRadio::sendMessage
 * Entry: 00728ed0
 * Naming: semantic
 */


/* dice::bf::ai::AIRadio::sendMessage(dice::bf::menu::RadioMessage, int, int, dice::ref2::Pos3
   const&, float, __bool8) */

void __thiscall
dice::bf::ai::AIRadio::sendMessage
          (undefined8 param_1,undefined8 param_2,int param_3,int param_4,float *param_5,
          undefined8 param_6,ulonglong param_7)

{
  undefined4 *puVar1;
  int *piVar2;
  AIRadio *pAVar5;
  int *piVar6;
  int iVar7;
  char cVar10;
  undefined8 uVar3;
  int *piVar8;
  float *pfVar9;
  ulonglong uVar4;
  ulonglong uVar11;
  double extraout_f1;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  pAVar5 = (AIRadio *)FUN_007a44c8();
  piVar2 = IBotManager::instance;
  if (*(char *)(*(int *)pAVar5 + (int)param_2 * 0xc) != '\0') {
    dVar14 = (double)param_5[1];
    uVar11 = 0;
    dVar15 = (double)param_5[2];
    dVar16 = (double)*param_5;
    dVar13 = extraout_f1;
    while( true ) {
      uVar4 = (**(code **)(*piVar2 + 8))(piVar2);
      if ((uVar4 & 0xffffffff) <= (uVar11 & 0xffffffff)) break;
      piVar6 = (int *)(**(code **)(*piVar2 + 0x14))(piVar2,uVar11);
      if (piVar6 != (int *)0x0) {
        iVar7 = (**(code **)(*piVar6 + 0xd8))();
        if (((param_3 == iVar7) && (cVar10 = (**(code **)(*piVar6 + 0xbc))(piVar6), cVar10 == '\0'))
           && (iVar7 = (**(code **)(*piVar6 + 0xac))(piVar6), param_4 != iVar7)) {
          if ((param_7 & 0xff) == 0) {
            uVar4 = (**(code **)(*piVar6 + 0xd0))(piVar6);
            if (((uVar4 & 0xffff) == 0) ||
               (puVar1 = (undefined4 *)
                         (*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
               (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar1 + 1))) {
              piVar8 = (int *)0x0;
            }
            else {
              piVar8 = (int *)*puVar1;
            }
            if (piVar8 != (int *)0x0) {
              pfVar9 = (float *)(**(code **)(*piVar8 + 0x1c))();
              dVar12 = (double)_sqrt((double)((float)((double)pfVar9[2] - dVar15) *
                                              (float)((double)pfVar9[2] - dVar15) +
                                             (float)((double)*pfVar9 - dVar16) *
                                             (float)((double)*pfVar9 - dVar16) +
                                             (float)((double)pfVar9[1] - dVar14) *
                                             (float)((double)pfVar9[1] - dVar14)));
              dVar12 = (double)(float)dVar12;
              if (dVar12 <= dVar13) {
                (**(code **)(*piVar6 + 0xe0))(piVar6);
                receiveMessage((double)(float)(dVar13 / dVar12),pAVar5,param_2);
              }
            }
          }
          else {
            uVar3 = (**(code **)(*piVar6 + 0xe0))(piVar6);
            receiveBroadCast(pAVar5,param_2,uVar3);
          }
        }
      }
      uVar11 = uVar11 + 1;
    }
  }
  FUN_007a4514();
  return;
}


