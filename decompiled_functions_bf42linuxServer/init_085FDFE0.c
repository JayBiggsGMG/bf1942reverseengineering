// Original: init
// Cleaned: init
// Address: 0x085FDFE0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AStarStrategicSearch::init(dice::bf::ai::Vehicle*, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos const&, float, dice::bf::ai::MapPos const&, dice::bf::ai::MapPos const&) */

int __thiscall
dice::bf::ai::AStarStrategicSearch::init(AStarStrategicSearch *this,EVP_PKEY_CTX *ctx)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *in_stack_0000000c;
  uint *in_stack_00000010;
  float in_stack_00000014;
  undefined4 *in_stack_00000018;
  undefined4 *in_stack_0000001c;
  
  *(undefined4 *)(this + 0x10) = 0x20;
  *(undefined4 *)(this + 0x14) = 0x41fc;
  *(undefined4 *)(this + 0x1c) = *in_stack_00000018;
  *(undefined4 *)(this + 0x20) = in_stack_00000018[1];
  *(undefined4 *)(this + 0x24) = in_stack_00000018[2];
  *(undefined4 *)(this + 0x28) = *in_stack_0000001c;
  *(undefined4 *)(this + 0x2c) = in_stack_0000001c[1];
  uVar1 = in_stack_0000001c[2];
  *(EVP_PKEY_CTX **)(this + 0x18) = ctx;
  *(undefined4 *)(this + 0x30) = uVar1;
  iVar6 = *(int *)(ctx + 0x38);
  uVar2 = in_stack_0000000c[1];
  uVar3 = *in_stack_0000000c;
  iVar5 = StrategicMap::StrategicCell::getPositionX
                    ((StrategicCell *)
                     (((((int)in_stack_0000000c[2] >> 6) <<
                       ((byte)*(undefined4 *)(iVar6 + 0x10) & 0x1f)) + ((int)uVar3 >> 6)) * 0x10 +
                     *(int *)(iVar6 + 4)),uVar2);
  uVar4 = in_stack_0000000c[2];
  iVar6 = StrategicMap::StrategicCell::getPositionZ
                    ((StrategicCell *)
                     (((((int)uVar4 >> 6) << ((byte)*(undefined4 *)(iVar6 + 0x10) & 0x1f)) +
                      ((int)*in_stack_0000000c >> 6)) * 0x10 + *(int *)(iVar6 + 4)),uVar2);
  *(uint *)(this + 0x34) = (uVar3 & 0xffffffc0) + iVar5;
  *(uint *)(this + 0x38) = uVar2;
  *(uint *)(this + 0x3c) = iVar6 + (uVar4 & 0xffffffc0);
  iVar6 = *(int *)(*(int *)(this + 0x18) + 0x38);
  uVar2 = in_stack_00000010[1];
  uVar3 = *in_stack_00000010;
  iVar5 = StrategicMap::StrategicCell::getPositionX
                    ((StrategicCell *)
                     (((((int)in_stack_00000010[2] >> 6) <<
                       ((byte)*(undefined4 *)(iVar6 + 0x10) & 0x1f)) + ((int)uVar3 >> 6)) * 0x10 +
                     *(int *)(iVar6 + 4)),uVar2);
  uVar4 = in_stack_00000010[2];
  iVar6 = StrategicMap::StrategicCell::getPositionZ
                    ((StrategicCell *)
                     (((((int)uVar4 >> 6) << ((byte)*(undefined4 *)(iVar6 + 0x10) & 0x1f)) +
                      ((int)*in_stack_00000010 >> 6)) * 0x10 + *(int *)(iVar6 + 4)),uVar2);
  *(uint *)(this + 0x40) = (uVar3 & 0xffffffc0) + iVar5;
  *(uint *)(this + 0x44) = uVar2;
  *(uint *)(this + 0x48) = iVar6 + (uVar4 & 0xffffffc0);
  *(int *)(this + 4) = (int)ROUND(in_stack_00000014 * _DAT_08679588);
  return (int)this;
}

