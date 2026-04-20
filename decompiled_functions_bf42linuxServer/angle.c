// Original: angle
// Cleaned: angle
// Address: 0x08339B50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* maya::AwVector::angle(maya::AwVector const&) const */

longdouble __thiscall maya::AwVector::angle(AwVector *this,AwVector *param_1)

{
  undefined4 *puVar1;
  double *pdVar2;
  longdouble lVar3;
  double dVar4;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  double local_4c;
  double local_44;
  double local_3c;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  
  local_4c = *(double *)this;
  local_44 = *(double *)(this + 8);
  local_3c = *(double *)(this + 0x10);
  puVar1 = (undefined4 *)normalize((AwVector *)&local_4c);
  local_2c = *puVar1;
  uStack_28 = puVar1[1];
  local_24 = puVar1[2];
  uStack_20 = puVar1[3];
  uStack_18 = puVar1[5];
  local_1c = puVar1[4];
  local_68 = *(undefined4 *)(param_1 + 4);
  local_6c = *(undefined4 *)param_1;
  local_60 = *(undefined4 *)(param_1 + 0xc);
  local_64 = *(undefined4 *)(param_1 + 8);
  local_58 = *(undefined4 *)(param_1 + 0x14);
  local_5c = *(undefined4 *)(param_1 + 0x10);
  pdVar2 = (double *)normalize((AwVector *)&local_6c);
  local_4c = *pdVar2;
  local_44 = pdVar2[1];
  local_3c = pdVar2[2];
  dVar4 = local_4c * (double)CONCAT44(uStack_28,local_2c) +
          local_44 * (double)CONCAT44(uStack_20,local_24) +
          local_3c * (double)CONCAT44(uStack_18,local_1c);
  lVar3 = (longdouble)0;
  if (dVar4 < 1.0) {
    if (_DAT_086795b8 < dVar4) {
      dVar4 = acos(dVar4);
      lVar3 = (longdouble)dVar4;
    }
    else {
      lVar3 = (longdouble)_DAT_08696850;
    }
  }
  return lVar3;
}

