/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::setWorldMapSize
 * Entry: 00725714
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::setWorldMapSize(float, float) */

void __thiscall
dice::bf::ai::AISettings::setWorldMapSize(AISettings *this,float param_1,float param_2)

{
  *(float *)(this + 0x14) = param_1;
  *(float *)(this + 0x18) = param_2;
  return;
}


