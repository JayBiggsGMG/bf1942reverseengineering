// Original: sendMessage
// Cleaned: sendMessage
// Address: 0x084896C0


/* dice::bf::ai::AIRadio::sendMessage(dice::bf::menu::RadioMessage, int, int, dice::ref2::Pos3
   const&, float, bool) */

void __thiscall
dice::bf::ai::AIRadio::sendMessage
          (AIRadio *this,int param_2,int param_3,int param_4,float *param_5,float param_6,
          char param_7)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  int *piVar9;
  uint uVar10;
  
  piVar2 = IBotManager::instance;
  if (*(char *)(*(int *)this + param_2 * 0xc) != '\0') {
    for (uVar10 = 0; uVar4 = (**(code **)(*piVar2 + 8))(piVar2), uVar10 < uVar4; uVar10 = uVar10 + 1
        ) {
      piVar5 = (int *)(**(code **)(*piVar2 + 0x14))(piVar2,uVar10,uVar4,uVar4);
      if ((((piVar5 != (int *)0x0) &&
           (iVar6 = (**(code **)(*piVar5 + 0xd8))(piVar5), iVar6 == param_3)) &&
          (cVar3 = (**(code **)(*piVar5 + 0xbc))(piVar5), cVar3 == '\0')) &&
         (iVar6 = (**(code **)(*piVar5 + 0xac))(piVar5), piVar9 = informationManager,
         iVar6 != param_4)) {
        if (param_7 == '\0') {
          uVar4 = (**(code **)(*piVar5 + 0xd0))(piVar5);
          if (((uVar4 & 0xffff) == 0) ||
             (iVar6 = *piVar9 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar6 + -2) != uVar4 >> 0x10
             )) {
            piVar9 = (int *)0x0;
          }
          else {
            piVar9 = *(int **)(iVar6 + -8);
          }
          if (piVar9 != (int *)0x0) {
            pfVar8 = (float *)(**(code **)(*piVar9 + 0x1c))(piVar9);
            fVar1 = SQRT((pfVar8[2] - param_5[2]) * (pfVar8[2] - param_5[2]) +
                         (*pfVar8 - *param_5) * (*pfVar8 - *param_5) +
                         (pfVar8[1] - param_5[1]) * (pfVar8[1] - param_5[1]));
            if (fVar1 <= param_6) {
              uVar7 = (**(code **)(*piVar5 + 0xe0))(piVar5);
              receiveMessage(this,param_2,param_6 / fVar1,uVar7);
            }
          }
        }
        else {
          uVar7 = (**(code **)(*piVar5 + 0xe0))(piVar5);
          receiveBroadCast(this,param_2,uVar7);
        }
      }
    }
  }
  return;
}

