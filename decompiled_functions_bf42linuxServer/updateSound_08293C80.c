// Original: updateSound
// Cleaned: updateSound
// Address: 0x08293C80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::FireArms::updateSound(float) */

void __thiscall dice::ref2::world::FireArms::updateSound(FireArms *this,float param_1)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined2 extraout_var;
  undefined4 uVar7;
  undefined4 *puVar8;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_ECX_02;
  ushort uVar9;
  
  if (*(int *)(this + 0xf8) == 0) {
    return;
  }
  iVar4 = bf::SoundSetup::getSoundStreamUpdateFrequency(bf::setup);
  fVar1 = *(float *)(this + 0x230);
  fVar2 = _DAT_0866ebd4 / (float)iVar4;
  *(float *)(this + 0x230) = fVar1 + param_1;
  *(float *)(this + 0x228) = param_1 + *(float *)(this + 0x228);
  if (fVar1 <= fVar2) goto LAB_08293d14;
  iVar4 = extraout_ECX;
  if (this[0x225] == (FireArms)0x0) {
LAB_08293d04:
    if (this[0x226] == (FireArms)0x0) {
      piVar5 = (int *)(**(code **)(**(int **)(this + 0xf8) + 0x10))
                                (*(undefined4 *)(this + 0xf8),0,iVar4,iVar4);
      if (piVar5 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar5 + 0x38))(piVar5,5,piVar5,piVar5);
        uVar7 = extraout_ECX_00;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x10))(piVar6);
          uVar7 = extraout_ECX_01;
        }
        (**(code **)(*piVar5 + 0xc))(piVar5,2,uVar7,uVar7);
        (**(code **)(*piVar5 + 0xc))(piVar5,3);
        fVar1 = *(float *)(this + 0x228);
        fVar2 = *(float *)(this + 0x22c);
        uVar9 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        uVar7 = CONCAT22(extraout_var,uVar9);
        if ((char)(uVar9 >> 8) == '\0') {
          (**(code **)(*piVar5 + 0xc))(piVar5,4,uVar7,uVar7);
          *(undefined4 *)(this + 0x228) = 0;
          iVar4 = rand();
          *(float *)(this + 0x22c) = (float)iVar4 * _DAT_08687270 + _DAT_086648e8;
        }
      }
      this[0x226] = (FireArms)0x1;
    }
  }
  else {
    piVar5 = (int *)mags(this);
    iVar4 = *piVar5;
    if ((piVar5[1] - iVar4 >> 2 == 0) ||
       (puVar8 = (undefined4 *)mags(this), iVar4 = extraout_ECX_02, *(int *)*puVar8 == 0))
    goto LAB_08293d04;
  }
  this[0x225] = (FireArms)0x0;
LAB_08293d14:
  iVar4 = **(int **)(this + 0xf8);
  uVar3 = SimpleObject::attachToListener((SimpleObject *)this);
  (**(code **)(iVar4 + 0x28))(*(undefined4 *)(this + 0xf8),uVar3);
  return;
}

