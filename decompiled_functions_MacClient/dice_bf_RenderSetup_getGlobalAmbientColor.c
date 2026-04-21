/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::getGlobalAmbientColor
 * Entry: 005caea8
 * Naming: semantic
 */


/* dice::bf::RenderSetup::getGlobalAmbientColor() */

void dice::bf::RenderSetup::getGlobalAmbientColor(void)

{
  byte bVar1;
  float *in_r3;
  int in_r4;
  
  if (__ZGV__ZZNK4dice4ref24rend7Color327getVec3EvE1v == '\0') {
    __ZGV__ZZNK4dice4ref24rend7Color327getVec3EvE1v = '\x01';
  }
  bVar1 = *(byte *)(in_r4 + 0xa6);
  ref2::rend::Color32::getVec3()::v =
       (float)((double)CONCAT44(0x43300000,(uint)*(byte *)(in_r4 + 0xa4)) - 4503599627370496.0) /
       255.0;
  DAT_00975560 = (float)((double)CONCAT44(0x43300000,(uint)*(byte *)(in_r4 + 0xa5)) -
                        4503599627370496.0) / 255.0;
  *in_r3 = ref2::rend::Color32::getVec3()::v;
  DAT_00975564 = (float)((double)CONCAT44(0x43300000,(uint)bVar1) - 4503599627370496.0) / 255.0;
  in_r3[1] = DAT_00975560;
  in_r3[2] = DAT_00975564;
  return;
}


