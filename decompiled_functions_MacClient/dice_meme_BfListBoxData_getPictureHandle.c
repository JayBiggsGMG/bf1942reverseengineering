/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::getPictureHandle
 * Entry: 005fc5d8
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::getPictureHandle(dice::meme::System&, std::string) */

void __thiscall
dice::meme::BfListBoxData::getPictureHandle(undefined8 param_1_00,int *param_1,byte *param_3)

{
  if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
    param_3 = param_3 + 1;
  }
  else {
    param_3 = *(byte **)(param_3 + 8);
  }
  (**(code **)(*param_1 + 0x90))(param_1,param_3);
  return;
}


