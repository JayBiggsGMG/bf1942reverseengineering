// Original: BBAvoid
// Cleaned: BBAvoid
// Address: 0x08563360


/* dice::bf::ai::BBAvoid::BBAvoid(unsigned char, unsigned char, dice::bf::ai::BBPAvoidCollision*,
   std::list<unsigned char, std::allocator<unsigned char> >, dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBAvoid::BBAvoid
          (BBAvoid *this,BBAvoid param_1,BBAvoid param_2,undefined4 param_3,int *param_5,
          UrgeCurve *param_6,float *param_7)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  int *local_2c;
  
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_7,param_6,iVar2);
  *(undefined ***)this = &PTR__BBAvoid_0870cf48;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  local_2c = *(int **)*param_5;
  if (local_2c != (int *)*param_5) {
    do {
      bVar1 = *(byte *)(local_2c + 2);
      iVar2 = *(int *)(this + 0x10);
      piVar3 = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
      if (piVar3 != (int *)0xfffffff8) {
        *(ushort *)(piVar3 + 2) = (ushort)bVar1;
      }
      *piVar3 = iVar2;
      piVar3[1] = *(int *)(iVar2 + 4);
      **(undefined4 **)(iVar2 + 4) = piVar3;
      *(int **)(iVar2 + 4) = piVar3;
      local_2c = (int *)*local_2c;
    } while (local_2c != (int *)*param_5);
  }
  this[4] = param_1;
  iVar5 = 0;
  this[5] = param_2;
  *(undefined4 *)(this + 0xc) = param_3;
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar4 = operator_new__(iVar2 << 2);
  *(void **)(this + 8) = pvVar4;
  while( true ) {
    iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
    if (iVar2 <= iVar5) break;
    *(undefined4 *)(*(int *)(this + 0x14) + iVar5 * 4) = 0;
    *(undefined4 *)(*(int *)(this + 8) + iVar5 * 4) = 0xffffffff;
    iVar5 = iVar5 + 1;
  }
  return;
}

