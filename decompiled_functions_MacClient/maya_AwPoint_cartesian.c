/*
 * Program: Battlefield 1942
 * Function: maya::AwPoint::cartesian
 * Entry: 0088605c
 * Naming: semantic
 */


/* maya::AwPoint::cartesian() const */

void maya::AwPoint::cartesian(void)

{
  undefined8 *in_r3;
  undefined8 *puVar1;
  undefined8 *in_r4;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_30 = *in_r4;
  local_28 = in_r4[1];
  local_20 = in_r4[2];
  local_18 = in_r4[3];
  puVar1 = (undefined8 *)cartesianize((AwPoint *)&local_30);
  *in_r3 = *puVar1;
  in_r3[1] = puVar1[1];
  in_r3[2] = puVar1[2];
  in_r3[3] = puVar1[3];
  return;
}


