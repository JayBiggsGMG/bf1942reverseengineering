/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::addCellData
 * Entry: 005fb024
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::addCellData(int, int, float, float, float, float) */

void __thiscall
dice::meme::BfListBoxData::addCellData
          (BfListBoxData *this,int param_1,int param_2,float param_3,float param_4,float param_5,
          float param_6)

{
  BfListBoxData *this_00;
  longlong lVar1;
  double extraout_f1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  uint local_50;
  undefined4 *local_4c [19];
  
  dVar4 = (double)param_6;
  dVar3 = (double)param_5;
  dVar2 = (double)param_4;
  this_00 = (BfListBoxData *)FUN_007a44cc((double)param_3,this);
  dVar5 = extraout_f1;
  lVar1 = getColData(this_00,param_1);
  if (lVar1 != 0) {
    local_4c[0] = operator_new(0x68);
    if (local_4c[0] != (undefined4 *)0x0) {
      *local_4c[0] = 0;
      local_4c[0][1] = 0;
      local_4c[0][2] = 0;
      local_4c[0][3] = 0;
      local_4c[0][4] = 0;
      local_4c[0][5] = 0;
      local_4c[0][0xb] = param_2;
      *(undefined1 *)(local_4c[0] + 0x10) = 1;
      local_4c[0][7] = 1.0;
      local_4c[0][8] = 1.0;
      local_4c[0][9] = 1.0;
      local_4c[0][10] = 1.0;
      local_4c[0][0xc] = (float)dVar5;
      local_4c[0][0xd] = (float)dVar2;
      local_4c[0][0xe] = (float)dVar3;
      local_4c[0][0xf] = (float)dVar4;
      *(undefined1 *)((int)local_4c[0] + 0x41) = 0;
      *(undefined1 *)(local_4c[0] + 6) = 0;
      local_4c[0][0x19] = 0xffffffff;
      local_4c[0][0x18] = 0.0;
    }
    local_50 = local_50 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (lVar1 + 4,local_4c,local_50);
  }
  if ((*(BfListBoxData **)(this_00 + 100) != (BfListBoxData *)0x0) &&
     (this_00[0x68] != (BfListBoxData)0x0)) {
    addCellData(*(BfListBoxData **)(this_00 + 100),param_1,param_2,(float)dVar5,(float)dVar2,
                (float)dVar3,(float)dVar4);
  }
  FUN_007a4518(1);
  return;
}


