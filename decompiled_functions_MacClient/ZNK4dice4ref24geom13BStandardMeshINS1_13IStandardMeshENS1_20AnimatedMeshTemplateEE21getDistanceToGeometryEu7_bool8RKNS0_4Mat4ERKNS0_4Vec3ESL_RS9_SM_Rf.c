/*
 * Program: Battlefield 1942
 * Function: __ZNK4dice4ref24geom13BStandardMeshINS1_13IStandardMeshENS1_20AnimatedMeshTemplateEE21getDistanceToGeometryEu7__bool8RKNS0_4Mat4ERKNS0_4Vec3ESL_RS9_SM_RfSN_SN_Pi
 * Entry: 00862f04
 * Naming: semantic
 */


undefined8
__ZNK4dice4ref24geom13BStandardMeshINS1_13IStandardMeshENS1_20AnimatedMeshTemplateEE21getDistanceToGeometryEu7__bool8RKNS0_4Mat4ERKNS0_4Vec3ESL_RS9_SM_RfSN_SN_Pi
          (int param_1,undefined1 param_2)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar1 + 0x118) == 0) {
    uVar3 = 0;
  }
  else {
    piVar2 = *(int **)(*(int *)(iVar1 + 0x114) + *(int *)(iVar1 + 0xf4) * 4);
    if (piVar2 == (int *)0x0) {
      uVar3 = 0;
    }
    else if (*(char *)(param_1 + 0xac) == '\0') {
      uVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,param_2);
    }
    else {
      dice::ref2::geom::g_scale = *(undefined4 *)(param_1 + 0x50);
      DAT_009c39bc = *(undefined4 *)(param_1 + 0x54);
      DAT_009c39c0 = *(undefined4 *)(param_1 + 0x58);
      dice::ref2::geom::g_scaled = 1;
      uVar3 = (**(code **)(**(int **)(*(int *)(iVar1 + 0x114) + *(int *)(iVar1 + 0xf4) * 4) + 0xc))
                        ();
      dice::ref2::geom::g_scaled = 0;
    }
  }
  return uVar3;
}


