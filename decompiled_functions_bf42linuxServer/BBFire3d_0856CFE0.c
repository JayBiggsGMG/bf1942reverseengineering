// Original: BBFire3d
// Cleaned: BBFire3d
// Address: 0x0856CFE0


/* dice::bf::ai::BBFire3d::BBFire3d(unsigned char, unsigned char, dice::bf::ai::BBPFire*,
   std::list<unsigned char, std::allocator<unsigned char> >, dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBFire3d::BBFire3d
          (BBFire3d *this,BBFire3d param_1,BBFire3d param_2,BBPFire *param_3,int *param_5,
          UrgeCurve *param_6,float *param_7)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  ushort local_4e;
  int *local_4c;
  int *local_3c;
  int *local_2c;
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_7,param_6,iVar1);
  *(undefined ***)this = &PTR__BBFire3d_0870d248;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::BBFire3d::BBPFeedback*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x30) = puVar2;
  *(undefined4 *)(this + 0x34) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x30) + 4) = 0;
  *(int *)(*(int *)(this + 0x30) + 8) = *(int *)(this + 0x30);
  *(int *)(*(int *)(this + 0x30) + 0xc) = *(int *)(this + 0x30);
  local_3c = (int *)*param_5;
  local_2c = (int *)*local_3c;
  if (local_2c != local_3c) {
    do {
      local_4e = (ushort)*(byte *)(local_2c + 2);
      local_4c = *(int **)(this + 0x10);
      piVar3 = (int *)std::list<unsigned_short,std::allocator<unsigned_short>>::_M_create_node
                                ((list<unsigned_short,std::allocator<unsigned_short>> *)
                                 (this + 0x10),&local_4e);
      *piVar3 = (int)local_4c;
      piVar3[1] = *(int *)((int)local_4c + 4);
      **(int **)((int)local_4c + 4) = (int)piVar3;
      *(int **)((int)local_4c + 4) = piVar3;
      local_4c = local_2c;
      local_2c = (int *)*local_2c;
      local_3c = (int *)*param_5;
    } while (local_2c != local_3c);
  }
  this[4] = param_1;
  iVar5 = 0;
  this[5] = param_2;
  piVar3 = IAISettings::instance;
  *(BBPFire **)(this + 0xc) = param_3;
  iVar1 = (**(code **)(*piVar3 + 8))(piVar3);
  pvVar4 = operator_new__(iVar1 << 2);
  *(void **)(this + 8) = pvVar4;
  iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar4 = operator_new__(iVar1 << 2);
  *(void **)(this + 0x28) = pvVar4;
  while( true ) {
    iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
    if (iVar1 <= iVar5) break;
    *(undefined4 *)(*(int *)(this + 0x14) + iVar5 * 4) = 0;
    *(undefined4 *)(*(int *)(this + 0x28) + iVar5 * 4) = 0xffffffff;
    *(undefined4 *)(*(int *)(this + 8) + iVar5 * 4) = 0xffffffff;
    iVar5 = iVar5 + 1;
  }
  BBPFire::setUrgencyGenerator(param_3,(BotBehaviour *)this);
  return;
}

