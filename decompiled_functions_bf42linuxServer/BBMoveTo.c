// Original: BBMoveTo
// Cleaned: BBMoveTo
// Address: 0x0857BDA0


/* dice::bf::ai::BBMoveTo::BBMoveTo(unsigned char, unsigned char, dice::bf::ai::BBPGotoWaypoint*,
   std::list<unsigned char, std::allocator<unsigned char> >, dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBMoveTo::BBMoveTo
          (BBMoveTo *this,BBMoveTo param_1,BBMoveTo param_2,undefined4 param_3,int *param_5,
          UrgeCurve *param_6,float *param_7)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *local_2c;
  
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_7,param_6,iVar2);
  *(undefined ***)this = &PTR__BBMoveTo_0870d668;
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
  this[5] = param_2;
  *(undefined4 *)(this + 0xc) = param_3;
  *(undefined4 *)(this + 8) = 0;
  for (iVar2 = 0; iVar4 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance),
      iVar2 < iVar4; iVar2 = iVar2 + 1) {
    *(undefined4 *)(*(int *)(this + 0x14) + iVar2 * 4) = 0;
  }
  return;
}

