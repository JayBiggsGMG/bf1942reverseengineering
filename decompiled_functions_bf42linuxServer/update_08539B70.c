// Original: update
// Cleaned: update
// Address: 0x08539B70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::ObstructionDetection::update(dice::bf::ai::BotMain*, float) */

void __thiscall
dice::bf::ai::BotMain::ObstructionDetection::update
          (ObstructionDetection *this,BotMain *param_1,float param_2)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  longdouble lVar6;
  longdouble lVar7;
  
  piVar4 = informationManager;
  uVar2 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar2 & 0xffff) == 0) ||
     (iVar3 = *piVar4 + (uVar2 & 0xffff) * 8, (uint)*(ushort *)(iVar3 + -2) != uVar2 >> 0x10)) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = *(int **)(iVar3 + -8);
  }
  piVar5 = (int *)0x0;
  (**(code **)(*piVar4 + 0x28))(piVar4);
  if (piVar4 != (int *)0xffffffdc) {
    piVar5 = (int *)piVar4[0xb];
  }
  iVar3 = (**(code **)(*piVar5 + 0x18))(piVar5);
  fVar1 = *(float *)(iVar3 + 4);
  lVar6 = (longdouble)(**(code **)(*piVar5 + 0x1c))(piVar5);
  lVar7 = (longdouble)(**(code **)(*(int *)param_1 + 0xf8))(param_1);
  if (lVar7 * lVar7 <= (longdouble)param_2) {
LAB_08539c50:
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
  }
  else {
    if (1.0 <= (float)lVar6) {
      if (_DAT_08665fa0 <= fVar1) goto LAB_08539c50;
    }
    *(int *)(this + 4) = *(int *)(this + 4) + 1;
    *(int *)this = *(int *)this + 1;
  }
  return;
}

