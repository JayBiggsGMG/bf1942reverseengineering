/*
 * Program: Battlefield 1942
 * Function: __ZNK4dice4ref24geom11NullTerrain21getDistanceToGeometryEu7__bool8RKNS0_4Mat4ERKNS0_4Vec3ES8_RS6_S9_RfSK_SK_Pi
 * Entry: 00879084
 * Naming: semantic
 */


ulonglong __ZNK4dice4ref24geom11NullTerrain21getDistanceToGeometryEu7__bool8RKNS0_4Mat4ERKNS0_4Vec3ES8_RS6_S9_RfSK_SK_Pi
                    (void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined4 *in_r6;
  float *in_r7;
  float *in_r8;
  undefined4 *in_r9;
  float *in_r10;
  float *in_stack_00000038;
  float *in_stack_0000003c;
  
  fVar1 = (float)in_r6[1];
  *in_stack_0000003c = fVar1 - 10.0;
  *in_stack_00000038 = fVar1 - 10.0;
  if (*in_stack_0000003c <= 0.0) {
    uVar2 = *in_r6;
    fVar1 = in_r7[2] * 0.0 + *in_r7 * 0.0 + in_r7[1] * 1.0;
    uVar3 = in_r6[2];
    *in_r8 = 0.0;
    in_r8[1] = 1.0;
    in_r8[2] = 0.0;
    *in_r9 = uVar2;
    in_r9[1] = 10.0;
    in_r9[2] = uVar3;
    *in_r10 = fVar1;
    uVar4 = (ulonglong)(LZCOUNT(((uint)(byte)((-1e-05 <= fVar1) << 1) << 0x1c) >> 0x1d) << 0x20) >>
            0x25;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


