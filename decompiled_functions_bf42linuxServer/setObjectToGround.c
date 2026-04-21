// Original: setObjectToGround
// Cleaned: setObjectToGround
// Address: 0x084591B0


/* dice::ref2::tool::ObjectTemplateAdm::setObjectToGround(dice::ref2::world::IObject*) */

IObject * dice::ref2::tool::ObjectTemplateAdm::setObjectToGround(IObject *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  longdouble lVar4;
  int *in_stack_0000000c;
  float local_28;
  
  if (in_stack_0000000c == (int *)0x0) {
    uVar3 = 0;
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(*in_stack_0000000c + 0x38))();
    uVar1 = *puVar2;
    local_28 = (float)puVar2[1];
    uVar3 = puVar2[2];
    if (geom::terrainBase != (int *)0x0) {
      lVar4 = (longdouble)
              (**(code **)(*geom::terrainBase + 0x44))(geom::terrainBase,uVar1,uVar3,uVar3);
      local_28 = (float)lVar4;
      (**(code **)(*in_stack_0000000c + 0x3c))();
    }
    *(undefined4 *)param_1 = uVar1;
    *(float *)(param_1 + 4) = local_28;
  }
  *(undefined4 *)(param_1 + 8) = uVar3;
  return param_1;
}

