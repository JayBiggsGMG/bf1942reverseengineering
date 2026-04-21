// Original: BBAvoid
// Cleaned: BBAvoid
// Address: 0x08563490


/* dice::bf::ai::BBAvoid::BBAvoid(unsigned char, unsigned char, dice::bf::ai::BBPAvoidCollision*,
   std::list<unsigned char, std::allocator<unsigned char> >, dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBAvoid::BBAvoid
          (BBAvoid *this,BBAvoid param_1,BBAvoid param_2,undefined4 param_3,int *param_5,
          UrgeCurve *param_6,float *param_7)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  ushort local_4e;
  int *local_4c;
  int *local_3c;
  int *local_2c;
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_7,param_6,iVar1);
  *(undefined ***)this = &PTR__BBAvoid_0870cf48;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  local_3c = (int *)*param_5;
  local_2c = (int *)*local_3c;
  if (local_2c != local_3c) {
    do {
      local_4e = (ushort)*(byte *)(local_2c + 2);
      local_4c = *(int **)(this + 0x10);
      piVar2 = (int *)std::list<unsigned_short,std::allocator<unsigned_short>>::_M_create_node
                                ((list<unsigned_short,std::allocator<unsigned_short>> *)
                                 (this + 0x10),&local_4e);
      *piVar2 = (int)local_4c;
      piVar2[1] = *(int *)((int)local_4c + 4);
      **(int **)((int)local_4c + 4) = (int)piVar2;
      *(int **)((int)local_4c + 4) = piVar2;
      local_4c = local_2c;
      local_2c = (int *)*local_2c;
      local_3c = (int *)*param_5;
    } while (local_2c != local_3c);
  }
  this[4] = param_1;
  iVar4 = 0;
  this[5] = param_2;
  *(undefined4 *)(this + 0xc) = param_3;
  iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar3 = operator_new__(iVar1 << 2);
  *(void **)(this + 8) = pvVar3;
  while( true ) {
    iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
    if (iVar1 <= iVar4) break;
    *(undefined4 *)(*(int *)(this + 0x14) + iVar4 * 4) = 0;
    *(undefined4 *)(*(int *)(this + 8) + iVar4 * 4) = 0xffffffff;
    iVar4 = iVar4 + 1;
  }
  return;
}

