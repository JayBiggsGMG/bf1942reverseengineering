// Original: playEffect
// Cleaned: playEffect
// Address: 0x08064BD0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::Game::playEffect(dice::ref2::Pos3, dice::ref2::world::IObjectTemplate const*,
   dice::ref2::Vec3) */

int * dice::bf::Game::playEffect(void)

{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int *piVar6;
  float *pfVar7;
  int *in_stack_00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  float in_stack_00000020;
  float local_68;
  float local_5c [4];
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  
  if ((*(char *)(setup + 0x216) != '\0') || (in_stack_00000014 == (int *)0x0)) {
    return (int *)0x0;
  }
  piVar6 = (int *)0x0;
  piVar2 = (int *)(**(code **)(*in_stack_00000014 + 0x2c))(in_stack_00000014);
  uVar5 = extraout_ECX;
  if (piVar2 != (int *)0x0) {
    piVar6 = (int *)(**(code **)(*piVar2 + 8))(piVar2,ref2::world::IID_IPlayerObject);
    uVar5 = extraout_ECX_00;
  }
  if (piVar6 == (int *)0x0) {
    return (int *)0x0;
  }
  (**(code **)(*piVar6 + 0x3c))(piVar6,&stack0x00000008,uVar5,uVar5);
  piVar2 = (int *)(**(code **)(*piVar6 + 8))(piVar6,ref2::world::IID_ICompositeObject);
  if ((piVar2 == (int *)0x0) || (piVar2[0x14] == 0)) {
    pfVar3 = (float *)(**(code **)(*piVar6 + 0x40))(piVar6);
  }
  else {
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x74))(piVar2);
  }
  pfVar7 = local_5c;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar7 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar7 = pfVar7 + 1;
  }
  local_4c = in_stack_00000018;
  local_48 = in_stack_0000001c;
  local_44 = in_stack_00000020;
  fVar1 = in_stack_00000020 * in_stack_00000020 +
          in_stack_00000018 * in_stack_00000018 + in_stack_0000001c * in_stack_0000001c;
  local_68 = ABS(fVar1 - 1.0);
  if (_DAT_08665f9c <= local_68) {
    if (ABS(fVar1) < _DAT_08665f9c) {
      local_4c = 0.0;
      local_48 = 0.0;
      local_44 = 0.0;
      iVar4 = -0x4e21;
      goto LAB_08064cf5;
    }
    local_44 = 1.0 / SQRT(fVar1);
    local_4c = in_stack_00000018 * local_44;
    local_48 = in_stack_0000001c * local_44;
    local_44 = local_44 * in_stack_00000020;
  }
  iVar4 = 0;
LAB_08064cf5:
  uVar5 = 0;
  if ((iVar4 == 0) &&
     (iVar4 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3c),
     uVar5 = extraout_ECX_01, iVar4 == 0)) {
    local_5c[0] = local_48 * local_34 - local_44 * local_38;
    local_5c[1] = local_44 * local_3c - local_34 * local_4c;
    local_5c[2] = local_4c * local_38 - local_48 * local_3c;
    iVar4 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)local_5c);
    uVar5 = extraout_ECX_02;
    if (iVar4 == 0) {
      local_3c = local_5c[1] * local_44 - local_5c[2] * local_48;
      local_38 = local_5c[2] * local_4c - local_44 * local_5c[0];
      local_34 = local_5c[0] * local_48 - local_5c[1] * local_4c;
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3c);
      local_4c = local_38 * local_5c[2] - local_34 * local_5c[1];
      local_48 = local_34 * local_5c[0] - local_5c[2] * local_3c;
      local_44 = local_5c[1] * local_3c - local_38 * local_5c[0];
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_4c);
      uVar5 = extraout_ECX_03;
    }
  }
  piVar2 = (int *)(**(code **)(*piVar6 + 8))(piVar6,ref2::world::IID_ICompositeObject,uVar5,uVar5);
  if ((piVar2 == (int *)0x0) || (iVar4 = piVar2[0x14], iVar4 == 0)) {
    (**(code **)(*piVar6 + 0x44))
              (piVar6,(BaseVector3<float,dice::ref2::VectorTraits3<float>> *)local_5c,0,0);
  }
  else {
    (**(code **)(*piVar2 + 0x78))
              (piVar2,(BaseVector3<float,dice::ref2::VectorTraits3<float>> *)local_5c,iVar4,iVar4);
  }
  (**(code **)(*piVar6 + 0x14))(piVar6);
  (**(code **)(*piVar6 + 0x9c))(piVar6,0,0);
  return piVar6;
}

