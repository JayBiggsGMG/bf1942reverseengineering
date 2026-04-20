/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TranslucentBucketDB::loopBatchDraw
 * Entry: 00222de8
 * Naming: semantic
 */


/* dice::ref2::rend::TranslucentBucketDB::loopBatchDraw() */

void __thiscall dice::ref2::rend::TranslucentBucketDB::loopBatchDraw(TranslucentBucketDB *this)

{
  uint uVar1;
  longlong lVar2;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  short local_34;
  short local_32;
  short local_30;
  short local_2e;
  short local_2c;
  short local_2a;
  SpriteStateData *local_28;
  SortInfo *local_24;
  SpriteInfo *local_20 [8];
  
  lVar2 = (longlong)(int)this;
  local_28 = (SpriteStateData *)0x0;
  local_24 = (SortInfo *)0x0;
  local_20[0] = (SpriteInfo *)(*(int *)(this + 0x84) + (*(int *)(this + 0x8c) + -1) * 4);
  if (local_20[0] != (SpriteInfo *)0x0) {
    local_20[0] = local_20[0] + -4;
  }
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  while (local_20[0] != (SpriteInfo *)0x0) {
    if (((byte)local_20[0][0xb] & 1) != 0) {
      uVar1 = *(uint *)(local_20[0] + 8) >> 1;
      if (uVar1 == 0) {
        if (((local_24 == (SortInfo *)0x0) || (*(uint *)(local_24 + 8) >> 1 != 1)) ||
           (*(int *)(this + 0x20) == 0)) {
          if ((local_24 != (SortInfo *)0x0) && (*(uint *)(local_24 + 8) >> 1 == 2)) {
            (*(code *)**(undefined4 **)local_24)(local_24,lVar2);
          }
        }
        else {
          (*(code *)**(undefined4 **)local_24)(local_24,lVar2);
        }
        SpriteInfo::hasChanged(local_20[0],this,&local_24,&local_28);
        local_34 = (short)*(undefined4 *)(this + 0x24) << 2;
        local_50 = local_50 & 0xffffff;
        std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                  (lVar2 + 0x3c,&local_34,local_50);
        local_4c = local_4c & 0xffffff;
        local_32 = (short)*(undefined4 *)(this + 0x24) * 4 + 1;
        std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                  (lVar2 + 0x3c,&local_32,local_4c);
        local_48 = local_48 & 0xffffff;
        local_30 = (short)*(undefined4 *)(this + 0x24) * 4 + 2;
        std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                  (lVar2 + 0x3c,&local_30,local_48);
        local_2e = (short)*(undefined4 *)(this + 0x24) << 2;
        local_44 = local_44 & 0xffffff;
        std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                  (lVar2 + 0x3c,&local_2e,local_44);
        local_40 = local_40 & 0xffffff;
        local_2c = (short)*(undefined4 *)(this + 0x24) * 4 + 2;
        std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                  (lVar2 + 0x3c,&local_2c,local_40);
        local_3c = local_3c & 0xffffff;
        local_2a = (short)*(undefined4 *)(this + 0x24) * 4 + 3;
        std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                  (lVar2 + 0x3c,&local_2a,local_3c);
        *(int *)(this + 0x58) = *(int *)(this + 0x58) + 6;
        local_38 = local_38 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (lVar2 + 8,local_20,local_38);
        *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
      }
      else if (uVar1 == 1) {
        if (*(int *)(this + 0x24) == 0) {
          if ((local_24 != (SortInfo *)0x0) && (*(uint *)(local_24 + 8) >> 1 == 2)) {
            (*(code *)**(undefined4 **)local_24)(local_24,lVar2);
          }
        }
        else if ((local_24 != (SortInfo *)0x0) && (*(uint *)(local_24 + 8) >> 1 == 0)) {
          (*(code *)**(undefined4 **)local_24)(local_24,lVar2);
        }
        TriangleInfo::hasChanged
                  ((TranslucentBucketDB *)local_20[0],(SortInfo **)this,
                   (SpriteStateData **)&local_24);
        (**(code **)(*(int *)local_20[0] + 4))(local_20[0],lVar2);
      }
      else if (uVar1 == 2) {
        if (*(int *)(this + 0x24) == 0) {
          if (((*(int *)(this + 0x20) != 0) && (local_24 != (SortInfo *)0x0)) &&
             (*(uint *)(local_24 + 8) >> 1 == 1)) {
            (*(code *)**(undefined4 **)local_24)(local_24,lVar2);
          }
        }
        else if ((local_24 != (SortInfo *)0x0) && (*(uint *)(local_24 + 8) >> 1 == 0)) {
          (*(code *)**(undefined4 **)local_24)(local_24,lVar2);
        }
        MaterialInfo::hasChanged((MaterialInfo *)local_20[0],this,&local_24,&local_28);
      }
    }
    local_20[0] = *(SpriteInfo **)(local_20[0] + 4);
    if (local_20[0] != (SpriteInfo *)0x0) {
      local_20[0] = local_20[0] + -4;
    }
  }
  if ((*(int *)(this + 0x24) != 0) || (*(int *)(this + 0x20) != 0)) {
    (*(code *)**(undefined4 **)local_24)(local_24,lVar2);
  }
  if ((local_24 != (SortInfo *)0x0) && (*(uint *)(local_24 + 8) >> 1 == 2)) {
    (*(code *)**(undefined4 **)local_24)(local_24,lVar2);
  }
  return;
}


