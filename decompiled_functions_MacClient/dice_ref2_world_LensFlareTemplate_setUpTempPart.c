/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareTemplate::setUpTempPart
 * Entry: 000c244c
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareTemplate::setUpTempPart(int, int) */

void dice::ref2::world::LensFlareTemplate::setUpTempPart(int param_1,int param_2)

{
  uint local_90;
  Flare *local_8c;
  string asStack_88 [16];
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  char acStack_58 [88];
  
  local_8c = operator_new(0x80);
  if (local_8c != (Flare *)0x0) {
    Flare::Flare(local_8c);
  }
  *(float *)(local_8c + 0x5c) = 1.0;
  local_78 = 255.0;
  *(float *)(local_8c + 0x60) = 1.0;
  fStack_74 = 255.0;
  *(float *)(local_8c + 100) = 1.0;
  local_70 = 255.0;
  *(float *)(local_8c + 0x68) = 1.0;
  fStack_6c = 255.0;
  *(float *)(local_8c + 0x74) = 1.0;
  local_68 = 255.0;
  *(undefined4 *)(local_8c + 0x78) = 0;
  fStack_64 = 255.0;
  *(undefined8 *)(local_8c + 0x2c) = 0x437f0000437f0000;
  *(undefined8 *)(local_8c + 0x34) = 0x437f0000437f0000;
  local_60 = 255.0;
  fStack_5c = 255.0;
  *(undefined8 *)(local_8c + 0x3c) = 0x437f0000437f0000;
  *(undefined8 *)(local_8c + 0x44) = 0x437f0000437f0000;
  *(float *)(local_8c + 0x7c) = 1.0;
  _sprintf(acStack_58,"flare%d",(longlong)param_2);
  std::string::string(asStack_88,acStack_58);
  std::string::assign((string *)(local_8c + 0xc),asStack_88);
  *(uint *)(local_8c + 0x78) =
       *(uint *)(local_8c + 0x78) |
       ((param_2 >> 0x1f) - ((int)*(uint *)(param_1 + 0x184) >> 0x1f)) +
       (uint)((ulonglong)*(uint *)(param_1 + 0x184) <= (ulonglong)(longlong)param_2);
  local_90 = (uint)local_90._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((longlong)param_1 + 0x178,&local_8c,local_90);
  std::string::~string(asStack_88);
  return;
}


