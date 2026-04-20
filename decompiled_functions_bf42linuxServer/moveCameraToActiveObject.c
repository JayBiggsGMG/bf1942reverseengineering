// Original: moveCameraToActiveObject
// Cleaned: moveCameraToActiveObject
// Address: 0x08459FC0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::tool::ObjectTemplateAdm::moveCameraToActiveObject() */

void dice::ref2::tool::ObjectTemplateAdm::moveCameraToActiveObject(void)

{
  longdouble lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  undefined4 *puVar12;
  longdouble lVar13;
  longdouble lVar14;
  longdouble lVar15;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_9c [12];
  float local_6c;
  float local_68;
  float local_64;
  float local_5c [4];
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  piVar6 = (int *)(**(code **)(*world::objectManager + 0x58))(world::objectManager);
  if (piVar6 != (int *)0x0) {
    piVar7 = (int *)(**(code **)(*world::objectManager + 0x70))(world::objectManager);
    pfVar8 = (float *)(**(code **)(*piVar7 + 0x40))(piVar7);
    pfVar11 = local_5c;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar11 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar11 = pfVar11 + 1;
    }
    puVar9 = (undefined4 *)(**(code **)(*piVar6 + 0x40))(piVar6);
    puVar12 = local_9c;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar12 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar12 = puVar12 + 1;
    }
    local_bc = 0.0;
    local_b4 = 1.0;
    fVar2 = local_5c[0] * 0.0 + local_4c * 0.0 + local_3c * 1.0 + 0.0;
    fVar3 = local_5c[1] * 0.0 + local_48 * 0.0 + local_38 * 1.0 + 0.0;
    fVar4 = local_5c[2] * 0.0 + local_44 * 0.0 + local_34 * 1.0 + 0.0;
    fVar5 = fVar4 * fVar4 + fVar2 * fVar2 + fVar3 * fVar3;
    local_ac = fVar2;
    local_a8 = fVar3;
    local_a4 = fVar4;
    if ((_DAT_08665f9c <= ABS(fVar5 - 1.0)) &&
       (local_ac = local_bc, local_a8 = local_bc, local_a4 = local_bc, _DAT_08665f9c <= ABS(fVar5)))
    {
      fVar5 = 1.0 / SQRT(fVar5);
      local_ac = fVar2 * fVar5;
      local_a8 = fVar3 * fVar5;
      local_a4 = fVar5 * fVar4;
    }
    local_b8 = local_bc;
    local_2c = local_bc;
    local_28 = local_bc;
    local_24 = local_bc;
    lVar13 = (longdouble)(**(code **)(*piVar6 + 0x48))(piVar6);
    lVar13 = lVar13 * (longdouble)_DAT_086869fc;
    lVar14 = (longdouble)local_ac;
    lVar15 = (longdouble)local_a8;
    lVar1 = (longdouble)local_a4;
    local_ac = (float)(lVar14 * lVar13);
    local_a8 = (float)(lVar15 * lVar13);
    local_a4 = (float)(lVar13 * lVar1);
    local_c4 = (float)(lVar13 * lVar1 + (longdouble)local_64);
    local_cc = (float)(lVar14 * lVar13 + (longdouble)local_6c);
    local_c8 = (float)(lVar15 * lVar13 + (longdouble)local_68);
    local_bc = local_cc;
    local_b8 = local_c8;
    local_b4 = local_c4;
    piVar6 = (int *)(**(code **)(*world::objectManager + 0x70))(world::objectManager);
    (**(code **)(*piVar6 + 0x3c))(piVar6,&local_cc);
  }
  return;
}

