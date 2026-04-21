// Original: getGroundPos
// Cleaned: getGroundPos
// Address: 0x08459250


/* dice::ref2::tool::ObjectTemplateAdm::getGroundPos(dice::ref2::Vec3 const&) */

undefined4 * __regparm1 dice::ref2::tool::ObjectTemplateAdm::getGroundPos(Vec3 *param_1)

{
  undefined4 uVar1;
  longdouble lVar2;
  undefined4 *in_stack_00000004;
  undefined4 *in_stack_0000000c;
  
  if (geom::terrainBase == (int *)0x0) {
    *in_stack_00000004 = *in_stack_0000000c;
    in_stack_00000004[1] = in_stack_0000000c[1];
    in_stack_00000004[2] = in_stack_0000000c[2];
  }
  else {
    lVar2 = (longdouble)
            (**(code **)(*geom::terrainBase + 0x44))
                      (geom::terrainBase,*in_stack_0000000c,in_stack_0000000c[2],param_1);
    uVar1 = *in_stack_0000000c;
    in_stack_00000004[2] = in_stack_0000000c[2];
    *in_stack_00000004 = uVar1;
    in_stack_00000004[1] = (float)lVar2;
  }
  return in_stack_00000004;
}

