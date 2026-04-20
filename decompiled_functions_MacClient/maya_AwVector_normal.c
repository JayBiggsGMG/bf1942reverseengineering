/*
 * Program: Battlefield 1942
 * Function: maya::AwVector::normal
 * Entry: 0088614c
 * Naming: semantic
 */


/* maya::AwVector::normal() const */

void maya::AwVector::normal(void)

{
  undefined8 *in_r3;
  undefined8 *puVar1;
  undefined8 *in_r4;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  local_30 = *in_r4;
  local_28 = in_r4[1];
  local_20 = in_r4[2];
  puVar1 = (undefined8 *)normalize((AwVector *)&local_30);
  *in_r3 = *puVar1;
  in_r3[1] = puVar1[1];
  in_r3[2] = puVar1[2];
  return;
}


