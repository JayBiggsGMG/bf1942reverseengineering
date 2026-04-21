// Original: isParallel
// Cleaned: isParallel
// Address: 0x08339960


/* maya::AwVector::isParallel(maya::AwVector const&, double) const */

bool __thiscall maya::AwVector::isParallel(AwVector *this,AwVector *param_1,double param_2)

{
  double dVar1;
  byte bVar4;
  undefined4 *puVar2;
  double *pdVar3;
  undefined8 local_9c;
  undefined8 local_94;
  undefined8 local_8c;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined8 local_5c;
  undefined8 local_54;
  undefined8 local_4c;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  double local_2c;
  
  local_3c = 0;
  uStack_38 = 0;
  local_5c = 0;
  local_9c = *(undefined8 *)this;
  local_34 = 0;
  uStack_30 = 0;
  local_54 = 0;
  local_2c = 0.0;
  local_4c = 0;
  local_94 = *(undefined8 *)(this + 8);
  local_8c = *(undefined8 *)(this + 0x10);
  puVar2 = (undefined4 *)normalize((AwVector *)&local_9c);
  local_2c = *(double *)(puVar2 + 4);
  local_3c = *puVar2;
  uStack_38 = puVar2[1];
  local_34 = puVar2[2];
  uStack_30 = puVar2[3];
  local_7c = *(undefined4 *)param_1;
  local_78 = *(undefined4 *)(param_1 + 4);
  local_74 = *(undefined4 *)(param_1 + 8);
  local_70 = *(undefined4 *)(param_1 + 0xc);
  local_6c = *(undefined4 *)(param_1 + 0x10);
  local_68 = *(undefined4 *)(param_1 + 0x14);
  pdVar3 = (double *)normalize((AwVector *)&local_7c);
  dVar1 = ABS(*pdVar3 * (double)CONCAT44(uStack_38,local_3c) +
              pdVar3[1] * (double)CONCAT44(uStack_30,local_34) + pdVar3[2] * local_2c);
  if (dVar1 <= 1.0) {
    bVar4 = param_2 < 1.0 - dVar1 |
            (byte)((ushort)((ushort)(NAN(param_2) || NAN(1.0 - dVar1)) << 10) >> 8);
  }
  else {
    bVar4 = param_2 < dVar1 - 1.0 |
            (byte)((ushort)((ushort)(NAN(param_2) || NAN(dVar1 - 1.0)) << 10) >> 8);
  }
  return bVar4 == 0;
}

