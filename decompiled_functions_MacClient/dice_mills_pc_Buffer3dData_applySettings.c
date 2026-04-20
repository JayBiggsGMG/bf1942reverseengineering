/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Buffer3dData::applySettings
 * Entry: 0021d1e0
 * Naming: semantic
 */


/* dice::mills::pc::Buffer3dData::applySettings() */

void __thiscall dice::mills::pc::Buffer3dData::applySettings(Buffer3dData *this)

{
  Buffer3dData *pBVar1;
  int *local_30;
  Buffer3dData *local_2c;
  Buffer3dData *local_28 [2];
  longlong local_20;
  
  if (*(int *)(this + 8) != 0) {
    BufferData::applySettings((BufferData *)this);
    (**(code **)**(undefined4 **)(this + 8))
              (*(undefined4 **)(this + 8),&_IID_IDirectSound3DBuffer,&local_30);
    pBVar1 = *(Buffer3dData **)(this + 0x60);
LAB_0021d394:
    while (pBVar1 != this + 0x5c) {
      switch(*(undefined4 *)(pBVar1 + 8)) {
      case 4:
        (**(code **)(*local_30 + 0x4c))
                  ((double)*(float *)(this + 0x70),(double)*(float *)(this + 0x74),
                   (double)*(float *)(this + 0x78));
        break;
      case 5:
        (**(code **)(*local_30 + 0x50))
                  ((double)*(float *)(this + 0x7c),(double)*(float *)(this + 0x80),
                   (double)*(float *)(this + 0x84));
        break;
      case 6:
        (**(code **)(*local_30 + 0x40))((double)*(float *)(this + 0x88));
        break;
      case 7:
        (**(code **)(*local_30 + 0x44))((double)*(float *)(this + 0x8c));
        break;
      case 8:
        (**(code **)(*local_30 + 0x34))
                  (local_30,*(undefined4 *)(this + 0x90),*(undefined4 *)(this + 0x94),1);
        break;
      case 9:
        (**(code **)(*local_30 + 0x38))
                  ((double)*(float *)(this + 0x98),(double)*(float *)(this + 0x9c),
                   (double)*(float *)(this + 0xa0));
        break;
      case 10:
        local_20 = (longlong)(int)*(float *)(this + 0xa4);
        (**(code **)(*local_30 + 0x3c))(local_30,(int)*(float *)(this + 0xa4),1);
        break;
      default:
        goto switchD_0021d268_default;
      }
      local_28[0] = pBVar1;
      std::__list_deleter<int,std::allocator<int>>::erase(&local_2c,this + 0x58,local_28);
      pBVar1 = local_2c;
    }
    (**(code **)(*local_30 + 8))();
  }
  return;
switchD_0021d268_default:
  pBVar1 = *(Buffer3dData **)(pBVar1 + 4);
  goto LAB_0021d394;
}


