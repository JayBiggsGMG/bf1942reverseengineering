/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::readFrame
 * Entry: 001638b8
 * Naming: semantic
 */


/* dice::ref2::world::Camera::readFrame(float) */

void dice::ref2::world::Camera::readFrame(float param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_r3;
  int in_r4;
  double dVar8;
  undefined1 auStack_f0 [4];
  int local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d8;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  dVar8 = (double)param_1;
  local_e8 = 0.0;
  local_e4 = 0.0;
  local_dc = 0.0;
  local_d8 = 0.0;
  if (*(int *)(in_r4 + 0x1e8) == 0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"trace buffer size 0.");
    Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  local_ec = *(int *)(in_r4 + 0x1f0);
  while (((local_ec != in_r4 + 0x1ec && (*(int *)(local_ec + 4) != in_r4 + 0x1ec)) &&
         ((double)*(float *)(*(int *)(local_ec + 4) + 0x14) < dVar8))) {
    std::
    __list_deleter<dice::ref2::world::Camera::Frame,std::allocator<dice::ref2::world::Camera::Frame>>
    ::erase(auStack_f0,in_r4 + 0x1e8,&local_ec);
    local_ec = *(int *)(in_r4 + 0x1f0);
  }
  iVar1 = *(int *)(local_ec + 4);
  fVar2 = *(float *)(local_ec + 0xc);
  fVar3 = *(float *)(local_ec + 0x10);
  if (iVar1 == in_r4 + 0x1ec) {
    *in_r3 = *(float *)(local_ec + 8);
    in_r3[1] = fVar2;
    in_r3[2] = fVar3;
  }
  else {
    fVar4 = *(float *)(iVar1 + 0xc);
    fVar5 = *(float *)(iVar1 + 0x10);
    fVar6 = (float)(dVar8 - (double)*(float *)(local_ec + 0x14)) /
            (float)((double)*(float *)(iVar1 + 0x14) - (double)*(float *)(local_ec + 0x14));
    if (fVar6 < 0.0) {
      fVar6 = 0.0;
    }
    fVar7 = 1.0 - fVar6;
    *in_r3 = *(float *)(iVar1 + 8) * fVar6 + *(float *)(local_ec + 8) * fVar7;
    in_r3[1] = fVar4 * fVar6 + fVar2 * fVar7;
    in_r3[2] = fVar5 * fVar6 + fVar3 * fVar7;
  }
  return;
}


