/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<dice::ref2::Vec3>::operator.new
 * Entry: 008dfd3c
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<dice::ref2::Vec3>::operator new(unsigned long) */

void * __thiscall
dice::bf::ai::BAPVariable<dice::ref2::Vec3>::operator_new
          (BAPVariable<dice::ref2::Vec3> *this,ulong param_1)

{
  BAPVariable<dice::ref2::Vec3> *pBVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (this == s_pool) {
    if (DAT_0097c028 == (BAPVariable<dice::ref2::Vec3> *)0x0) {
      if (DAT_0097c020 == DAT_0097c01c) {
        pBVar1 = (BAPVariable<dice::ref2::Vec3> *)0x0;
      }
      else {
        DAT_0097c020 = DAT_0097c020 + 1;
        puVar2 = ::operator_new(DAT_0097c018 * (int)(this + 4) + 4);
        DAT_0097c028 = (BAPVariable<dice::ref2::Vec3> *)((int)puVar2 + (int)this) + 8;
        *puVar2 = DAT_0097c024;
        DAT_0097c02c = DAT_0097c028;
        DAT_0097c024 = puVar2;
        for (uVar3 = 2; uVar3 < DAT_0097c018; uVar3 = uVar3 + 1) {
          pBVar1 = (BAPVariable<dice::ref2::Vec3> *)((int)puVar2 + uVar3 * (int)(this + 4) + 4);
          *(BAPVariable<dice::ref2::Vec3> **)DAT_0097c02c = pBVar1;
          DAT_0097c02c = pBVar1;
        }
        pBVar1 = (BAPVariable<dice::ref2::Vec3> *)(puVar2 + 2);
        *(undefined4 *)DAT_0097c02c = 0;
      }
    }
    else {
      pBVar1 = DAT_0097c028 + 4;
      DAT_0097c028 = *(BAPVariable<dice::ref2::Vec3> **)DAT_0097c028;
    }
  }
  else {
    pBVar1 = ::operator_new((ulong)this);
  }
  return pBVar1;
}


