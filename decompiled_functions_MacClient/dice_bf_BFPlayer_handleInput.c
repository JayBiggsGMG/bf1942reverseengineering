/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::handleInput
 * Entry: 00547e2c
 * Naming: semantic
 */


/* dice::bf::BFPlayer::handleInput(dice::ref2::io::PlayerInput const&, float) */

void __thiscall dice::bf::BFPlayer::handleInput(BFPlayer *this,PlayerInput *param_1,float param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  PlayerInput *pPVar4;
  char cVar6;
  PlayerInput *pPVar5;
  undefined4 *puVar7;
  bool bVar8;
  longlong lVar9;
  double dVar10;
  undefined4 uStack_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  dVar10 = (double)param_2;
  piVar1 = *(int **)(this + 0x54);
  if (piVar1 != (int *)0x0) {
    if (piVar1 == *(int **)(this + 0x78)) {
      (**(code **)(*piVar1 + 0x90))(piVar1,this,param_1);
    }
    else {
      if ((*(int **)(this + 0x58) != (int *)0x0) &&
         (cVar6 = (**(code **)(**(int **)(this + 0x58) + 0x40))(), cVar6 == '\x01')) {
        lVar9 = 0x1b;
        puVar3 = &uStack_114;
        pPVar4 = param_1 + -4;
        do {
          pPVar5 = pPVar4;
          puVar7 = puVar3;
          uVar2 = *(undefined4 *)(pPVar5 + 8);
          puVar7[1] = *(undefined4 *)(pPVar5 + 4);
          puVar7[2] = uVar2;
          lVar9 = lVar9 + -1;
          puVar3 = puVar7 + 2;
          pPVar4 = pPVar5 + 8;
        } while (lVar9 != 0);
        bVar8 = false;
        puVar7[3] = *(undefined4 *)(pPVar5 + 0xc);
        local_30 = *(uint *)(param_1 + 0xe0);
        local_34 = *(undefined4 *)(param_1 + 0xdc);
        local_2c = *(undefined4 *)(param_1 + 0xe4);
        local_28 = *(undefined4 *)(param_1 + 0xe8);
        if ((local_30 & 0x800) != 0) {
          bVar8 = 0.5 < *(float *)(param_1 + 0x2c);
        }
        if (bVar8) {
          if ((local_30 & 2) != 0) {
            local_10c = 0.0;
          }
          if ((local_30 & 4) != 0) {
            local_108 = 0.0;
          }
          if ((local_30 & 1) != 0) {
            local_110 = 0.0;
          }
        }
        else {
          if ((local_30 & 0x10) != 0) {
            local_100 = 0.0;
          }
          if ((local_30 & 0x20) != 0) {
            local_fc = 0.0;
          }
        }
        (**(code **)(**(int **)(this + 0x54) + 0x90))(dVar10,*(int **)(this + 0x54),this,&local_110)
        ;
        return;
      }
      (**(code **)(**(int **)(this + 0x54) + 0x90))(dVar10,*(int **)(this + 0x54),this,param_1);
    }
  }
  return;
}


