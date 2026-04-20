/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Buffer3dData::initSettings
 * Entry: 0021d3d0
 * Naming: semantic
 */


/* dice::mills::pc::Buffer3dData::initSettings() */

void __thiscall dice::mills::pc::Buffer3dData::initSettings(Buffer3dData *this)

{
  int iVar1;
  bool bVar2;
  int *local_60;
  float local_5c;
  float local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  double local_20;
  
  BufferData::initSettings((BufferData *)this);
  (**(code **)**(undefined4 **)(this + 8))
            (*(undefined4 **)(this + 8),&_IID_IDirectSound3DBuffer,&local_60);
  local_48 = 0.0;
  local_44 = 0.0;
  local_40 = 0.0;
  (**(code **)(*local_60 + 0x28))(local_60,&local_48);
  bVar2 = false;
  if (local_48 == *(float *)(this + 0x70)) {
    if (local_44 == *(float *)(this + 0x74)) {
      if (local_40 == *(float *)(this + 0x78)) {
        bVar2 = true;
      }
    }
  }
  if (!bVar2) {
    (**(code **)(*local_60 + 0x4c))
              ((double)*(float *)(this + 0x70),(double)*(float *)(this + 0x74),
               (double)*(float *)(this + 0x78));
  }
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  (**(code **)(*local_60 + 0x2c))(local_60,&local_3c);
  bVar2 = false;
  if (local_3c == *(float *)(this + 0x7c)) {
    if (local_38 == *(float *)(this + 0x80)) {
      if (local_34 == *(float *)(this + 0x84)) {
        bVar2 = true;
      }
    }
  }
  if (!bVar2) {
    (**(code **)(*local_60 + 0x50))
              ((double)*(float *)(this + 0x7c),(double)*(float *)(this + 0x80),
               (double)*(float *)(this + 0x84));
  }
  (**(code **)(*local_60 + 0x20))(local_60,&local_5c);
  if (local_5c != *(float *)(this + 0x8c)) {
    (**(code **)(*local_60 + 0x44))();
  }
  (**(code **)(*local_60 + 0x1c))(local_60,&local_58);
  if (local_58 != *(float *)(this + 0x88)) {
    (**(code **)(*local_60 + 0x40))();
  }
  (**(code **)(*local_60 + 0x10))(local_60,&local_54,&local_50);
  if ((local_54 != *(int *)(this + 0x90)) || (local_50 != *(int *)(this + 0x94))) {
    (**(code **)(*local_60 + 0x34))(local_60,*(int *)(this + 0x90),*(undefined4 *)(this + 0x94),1);
  }
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  (**(code **)(*local_60 + 0x14))(local_60,&local_30);
  bVar2 = false;
  if (local_30 == *(float *)(this + 0x98)) {
    if (local_2c == *(float *)(this + 0x9c)) {
      if (local_28 == *(float *)(this + 0xa0)) {
        bVar2 = true;
      }
    }
  }
  if (!bVar2) {
    (**(code **)(*local_60 + 0x38))
              ((double)*(float *)(this + 0x98),(double)*(float *)(this + 0x9c),
               (double)*(float *)(this + 0xa0));
  }
  (**(code **)(*local_60 + 0x18))(local_60,&local_4c);
  local_20 = (double)(CONCAT44(0x43300000,local_4c) ^ 0x80000000);
  if ((float)(local_20 - 4503601774854144.0) != *(float *)(this + 0xa4)) {
    iVar1 = (int)*(float *)(this + 0xa4);
    local_20 = (double)(longlong)iVar1;
    (**(code **)(*local_60 + 0x3c))(local_60,iVar1,1);
  }
  (**(code **)(*local_60 + 8))();
  return;
}


