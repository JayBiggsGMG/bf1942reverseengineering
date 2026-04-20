/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::Shadow::Shadow
 * Entry: 0087cc00
 * Naming: semantic
 */


/* dice::ref2::fx::Shadow::Shadow(dice::ref2::fx::Shadow const&) */

void __thiscall dice::ref2::fx::Shadow::Shadow(Shadow *this,Shadow *param_1)

{
  Shadow SVar1;
  Shadow SVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint local_20;
  uint local_1c;
  
  puVar3 = *(undefined4 **)param_1;
  *(undefined4 **)this = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)();
  }
  puVar3 = *(undefined4 **)(param_1 + 4);
  *(undefined4 **)(this + 4) = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)();
  }
  uVar4 = *(uint *)(param_1 + 0x30);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  this[0xc] = param_1[0xc];
  uVar6 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x10) = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x14) = uVar6;
  uVar6 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x18) = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x1c) = uVar6;
  uVar6 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x20) = uVar5;
  SVar1 = param_1[0x28];
  *(undefined4 *)(this + 0x24) = uVar6;
  SVar2 = param_1[0x29];
  this[0x28] = SVar1;
  SVar1 = param_1[0x2a];
  this[0x29] = SVar2;
  uVar7 = *(uint *)(param_1 + 0x2c);
  this[0x2a] = SVar1;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  local_1c = (uint)local_1c._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
            ((longlong)(int)this + 0x2c,(ulonglong)uVar7,
             (ulonglong)uVar7 + ((ulonglong)uVar4 & 0x3fffffff) * 4,local_1c);
  uVar4 = *(uint *)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x38) = 0;
  uVar7 = *(uint *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  local_20 = (uint)local_20._1_3_;
  __ZNSt13__vec_deleterIN4dice4ref22fx6Shadow12ShadowObjectESaIS4_EE4initIPKS4_EEvT_SK_N10Metrowerks8int2typeILi0EEE
            ((longlong)(int)this + 0x38,(ulonglong)uVar7,
             (ulonglong)uVar7 + ((ulonglong)uVar4 & 0x1fffffff) * 8,local_20);
  return;
}


