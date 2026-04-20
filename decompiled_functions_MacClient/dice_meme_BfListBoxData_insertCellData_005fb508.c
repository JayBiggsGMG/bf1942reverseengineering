/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::insertCellData
 * Entry: 005fb508
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::insertCellData(int, int, int, float, float, float, float) */

void __thiscall
dice::meme::BfListBoxData::insertCellData
          (BfListBoxData *this,int param_1,int param_2,int param_3,float param_4,float param_5,
          float param_6,float param_7)

{
  ulonglong uVar1;
  int iVar2;
  BfListBoxData *this_00;
  int iVar3;
  ulonglong uVar4;
  double extraout_f1;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  uint local_50;
  undefined4 *local_4c [19];
  
  dVar7 = (double)param_7;
  dVar6 = (double)param_6;
  dVar5 = (double)param_5;
  this_00 = (BfListBoxData *)FUN_007a44cc((double)param_4,this);
  dVar8 = extraout_f1;
  iVar3 = getColData(this_00,param_1);
  iVar2 = 0;
  if (iVar3 != 0) {
    uVar4 = (ulonglong)*(uint *)(iVar3 + 4);
    uVar1 = uVar4 + ((ulonglong)*(uint *)(iVar3 + 8) & 0x3fffffff) * 4;
    for (; (uVar4 & 0xffffffff) != (uVar1 & 0xffffffff); uVar4 = uVar4 + 4) {
      if (iVar2 == param_2) {
        local_4c[0] = operator_new(0x68);
        if (local_4c[0] != (undefined4 *)0x0) {
          *local_4c[0] = 0;
          local_4c[0][1] = 0;
          local_4c[0][2] = 0;
          local_4c[0][3] = 0;
          local_4c[0][4] = 0;
          local_4c[0][5] = 0;
          local_4c[0][0xb] = param_3;
          *(undefined1 *)(local_4c[0] + 0x10) = 1;
          local_4c[0][7] = 1.0;
          local_4c[0][8] = 1.0;
          local_4c[0][9] = 1.0;
          local_4c[0][10] = 1.0;
          local_4c[0][0xc] = (float)dVar8;
          local_4c[0][0xd] = (float)dVar5;
          local_4c[0][0xe] = (float)dVar6;
          local_4c[0][0xf] = (float)dVar7;
          *(undefined1 *)((int)local_4c[0] + 0x41) = 0;
          *(undefined1 *)(local_4c[0] + 6) = 0;
          local_4c[0][0x19] = 0xffffffff;
          local_4c[0][0x18] = 0.0;
        }
        local_50 = local_50 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::insert
                  (iVar3 + 4,uVar4,local_4c,local_50);
        if ((*(BfListBoxData **)(this_00 + 100) != (BfListBoxData *)0x0) &&
           (this_00[0x68] != (BfListBoxData)0x0)) {
          insertCellData(*(BfListBoxData **)(this_00 + 100),param_1,param_2,param_3,(float)dVar8,
                         (float)dVar5,(float)dVar6,(float)dVar7);
        }
        break;
      }
      iVar2 = iVar2 + 1;
    }
  }
  FUN_007a4518(1);
  return;
}


