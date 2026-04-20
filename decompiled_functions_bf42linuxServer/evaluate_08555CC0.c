// Original: evaluate
// Cleaned: evaluate
// Address: 0x08555CC0


/* dice::bf::ai::BAPConLineOfFire::evaluate(dice::bf::ai::Bot*) */

byte __thiscall dice::bf::ai::BAPConLineOfFire::evaluate(BAPConLineOfFire *this,Bot *param_1)

{
  code *pcVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  AIPlayer *this_00;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined4 extraout_ECX;
  int *piVar8;
  uint *puVar9;
  uint uStack_170;
  undefined1 auStack_16c [12];
  int local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  
  piVar8 = informationManager;
  uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  uVar4 = uVar3 & 0xffff;
  if (uVar4 != 0) {
    uVar3 = uVar3 >> 0x10;
    iVar5 = *piVar8 + uVar4 * 8;
    if (*(ushort *)(iVar5 + -2) == uVar3) {
      piVar8 = *(int **)(iVar5 + -8);
      goto LAB_08555d05;
    }
  }
  piVar8 = (int *)0x0;
LAB_08555d05:
  bVar2 = 0;
  if (piVar8 != (int *)0x0) {
    local_15c = 0.0;
    local_158 = 0.0;
    local_154 = 0.0;
    if (this[0x14] == (BAPConLineOfFire)0x0) {
      uStack_170 = uVar3;
      (**(code **)(*(int *)piVar8[8] + 0xa4))
                (&local_14c,(int *)piVar8[8],*(undefined4 *)(this + 0x18));
      pfVar7 = (float *)(**(code **)(*piVar8 + 0x28))(piVar8);
      puVar9 = &uStack_170;
      local_15c = *pfVar7 * local_14c + pfVar7[4] * local_148 + pfVar7[8] * local_144 + pfVar7[0xc];
      local_158 = pfVar7[1] * local_14c + pfVar7[5] * local_148 + pfVar7[9] * local_144 +
                  pfVar7[0xd];
      local_154 = local_14c * pfVar7[2] + local_148 * pfVar7[6] + local_144 * pfVar7[10] +
                  pfVar7[0xe];
    }
    else {
      this_00 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
      iVar5 = AIPlayer::getCameraTransformation(this_00);
      puVar9 = (uint *)auStack_16c;
      local_15c = *(float *)(iVar5 + 0x30);
      local_158 = *(float *)(iVar5 + 0x34);
      local_154 = *(float *)(iVar5 + 0x38);
    }
    local_14c = 0.0;
    local_148 = 0.0;
    local_144 = 0.0;
    local_160 = piVar8[8];
    *(int **)((int)puVar9 + -4) = piVar8;
    *(int **)((int)puVar9 + -8) = &local_160;
    *(undefined4 *)((int)puVar9 + -0xc) = 0;
    *(float **)((int)puVar9 + -0x10) = &local_14c;
    *(undefined4 *)((int)puVar9 + -0x14) = 0x8555dab;
    std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_insert_aux();
    piVar8 = IAIEnvironment::instance;
    local_13c = local_15c;
    local_138 = local_158;
    local_134 = local_154;
    iVar5 = *IAIEnvironment::instance;
    *(undefined4 *)((int)puVar9 + -8) = 1;
    *(undefined4 *)((int)puVar9 + -0xc) = 0x3f400000;
    iVar6 = *(int *)param_1;
    *(Bot **)((int)puVar9 + -0x10) = param_1;
    pcVar1 = *(code **)(iVar6 + 0xc);
    *(undefined4 *)((int)puVar9 + -0x14) = 0x8555dea;
    iVar6 = (*pcVar1)();
    *(uint *)((int)puVar9 + -0x10) = (uint)(iVar6 != 0);
    *(float **)((int)puVar9 + -0x14) = &local_14c;
    *(BAPConLineOfFire **)((int)puVar9 + -0x18) = this + 8;
    *(float **)((int)puVar9 + -0x1c) = &local_13c;
    *(int **)((int)puVar9 + -0x20) = piVar8;
    pcVar1 = *(code **)(iVar5 + 0x54);
    *(undefined4 *)((int)puVar9 + -0x24) = 0x8555e0a;
    bVar2 = (*pcVar1)();
    *(undefined4 *)((int)puVar9 + -0x24) = extraout_ECX;
    *(undefined4 *)((int)puVar9 + -0x28) = extraout_ECX;
    bVar2 = bVar2 ^ 1;
    *(int *)((int)puVar9 + -0x2c) = (int)local_144 - (int)local_14c >> 2;
    *(float *)((int)puVar9 + -0x30) = local_14c;
    *(undefined4 *)((int)puVar9 + -0x34) = 0x8555e2f;
    std::__simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::deallocate
              (*(IAIObject ***)((int)puVar9 + -0x30),*(uint *)((int)puVar9 + -0x2c));
  }
  return bVar2;
}

