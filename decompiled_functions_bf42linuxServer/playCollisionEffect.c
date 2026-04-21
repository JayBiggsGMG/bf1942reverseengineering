// Original: playCollisionEffect
// Cleaned: playCollisionEffect
// Address: 0x08064E90


/* dice::bf::Game::playCollisionEffect(dice::ref2::Pos3, dice::ref2::world::IObjectTemplate const*,
   dice::ref2::Vec3, float, float) */

int * dice::bf::Game::playCollisionEffect(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar5;
  int *in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  BaseVector3 *pBVar6;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> local_5c [16];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  BaseVector3 local_3c [44];
  
  if ((*(char *)(setup + 0x216) == '\0') && (in_stack_00000014 != (int *)0x0)) {
    piVar4 = (int *)0x0;
    piVar1 = (int *)(**(code **)(*in_stack_00000014 + 0x2c))(in_stack_00000014);
    if (piVar1 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar1 + 8))(piVar1,ref2::world::IID_IPlayerObject,0,0);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x3c))(piVar4,&stack0x00000008);
      piVar1 = (int *)(**(code **)(*piVar4 + 8))(piVar4,ref2::world::IID_ICompositeObject);
      if ((piVar1 == (int *)0x0) || (piVar1[0x14] == 0)) {
        puVar2 = (undefined4 *)(**(code **)(*piVar4 + 0x40))(piVar4);
      }
      else {
        puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x74))(piVar1);
      }
      pBVar5 = local_5c;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined4 *)pBVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        pBVar5 = pBVar5 + 4;
      }
      pBVar6 = (BaseVector3 *)&local_4c;
      local_4c = in_stack_00000018;
      local_48 = in_stack_0000001c;
      local_44 = in_stack_00000020;
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::makeOrthonormalBasis
                (local_5c,pBVar6,local_3c);
      piVar1 = (int *)(**(code **)(*piVar4 + 8))(piVar4,ref2::world::IID_ICompositeObject);
      if ((piVar1 == (int *)0x0) || (iVar3 = piVar1[0x14], iVar3 == 0)) {
        (**(code **)(*piVar4 + 0x44))(piVar4,local_5c,0,0);
      }
      else {
        (**(code **)(*piVar1 + 0x78))(piVar1,local_5c,iVar3,iVar3);
      }
      (**(code **)(*piVar4 + 0x14))(piVar4);
      iVar3 = (**(code **)(*(int *)piVar4[0x13] + 0xc))((int *)piVar4[0x13]);
      if (iVar3 == ref2::world::CID_EffectBundleTemplate) {
        piVar4[0x43] = in_stack_00000024;
        piVar4[0x44] = in_stack_00000028;
      }
      (**(code **)(*piVar4 + 0x9c))(piVar4,0,0,pBVar6);
      return piVar4;
    }
  }
  return (int *)0x0;
}

