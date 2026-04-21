/*
 * Program: Battlefield 1942
 * Function: __ZNK4dice4ref24geom8TreeMesh21getDistanceToGeometryEu7__bool8RKNS0_4Mat4ERKNS0_4Vec3ES8_RS6_S9_RfSK_SK_Pi
 * Entry: 00330ed0
 * Naming: semantic
 */


undefined8
__ZNK4dice4ref24geom8TreeMesh21getDistanceToGeometryEu7__bool8RKNS0_4Mat4ERKNS0_4Vec3ES8_RS6_S9_RfSK_SK_Pi
          (int param_1,undefined1 param_2)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x18) + 0x17c) +
                    *(int *)(*(int *)(param_1 + 0x18) + 0x178) * 4);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2,param_1 + 0xa0);
  }
  return uVar2;
}


