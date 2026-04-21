// Original: BBFire3d
// Cleaned: BBFire3d
// Address: 0x0856CE50


/* dice::bf::ai::BBFire3d::BBFire3d(unsigned char, unsigned char, dice::bf::ai::BBPFire*,
   std::list<unsigned char, std::allocator<unsigned char> >, dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBFire3d::BBFire3d
          (BBFire3d *this,BBFire3d param_1,BBFire3d param_2,BBPFire *param_3,int *param_5,
          UrgeCurve *param_6,float *param_7)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  int *local_2c;
  
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_7,param_6,iVar2);
  *(undefined ***)this = &PTR__BBFire3d_0870d248;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  puVar3 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x30) = puVar3;
  *(undefined4 *)(this + 0x34) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 0x30) + 4) = 0;
  *(int *)(*(int *)(this + 0x30) + 8) = *(int *)(this + 0x30);
  *(int *)(*(int *)(this + 0x30) + 0xc) = *(int *)(this + 0x30);
  local_2c = *(int **)*param_5;
  if (local_2c != (int *)*param_5) {
    do {
      bVar1 = *(byte *)(local_2c + 2);
      iVar2 = *(int *)(this + 0x10);
      piVar4 = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
      if (piVar4 != (int *)0xfffffff8) {
        *(ushort *)(piVar4 + 2) = (ushort)bVar1;
      }
      *piVar4 = iVar2;
      piVar4[1] = *(int *)(iVar2 + 4);
      **(undefined4 **)(iVar2 + 4) = piVar4;
      *(int **)(iVar2 + 4) = piVar4;
      local_2c = (int *)*local_2c;
    } while (local_2c != (int *)*param_5);
  }
  this[4] = param_1;
  this[5] = param_2;
  *(BBPFire **)(this + 0xc) = param_3;
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar5 = operator_new__(iVar2 << 2);
  *(void **)(this + 8) = pvVar5;
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar5 = operator_new__(iVar2 << 2);
  *(void **)(this + 0x28) = pvVar5;
  for (iVar2 = 0; iVar6 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance),
      iVar2 < iVar6; iVar2 = iVar2 + 1) {
    *(undefined4 *)(*(int *)(this + 0x14) + iVar2 * 4) = 0;
    *(undefined4 *)(*(int *)(this + 0x28) + iVar2 * 4) = 0xffffffff;
    *(undefined4 *)(*(int *)(this + 8) + iVar2 * 4) = 0xffffffff;
  }
  BBPFire::setUrgencyGenerator(param_3,(BotBehaviour *)this);
  return;
}

