/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<float>::operator.new
 * Entry: 008ded90
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<float>::operator new(unsigned long) */

void * __thiscall
dice::bf::ai::BAPVariable<float>::operator_new(BAPVariable<float> *this,ulong param_1)

{
  BAPVariable<float> *pBVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (this == s_pool) {
    if (DAT_0097bfc0 == (BAPVariable<float> *)0x0) {
      if (DAT_0097bfb8 == DAT_0097bfb4) {
        pBVar1 = (BAPVariable<float> *)0x0;
      }
      else {
        DAT_0097bfb8 = DAT_0097bfb8 + 1;
        puVar2 = ::operator_new(DAT_0097bfb0 * (int)(this + 4) + 4);
        DAT_0097bfc0 = (BAPVariable<float> *)((int)puVar2 + (int)this) + 8;
        *puVar2 = DAT_0097bfbc;
        DAT_0097bfc4 = DAT_0097bfc0;
        DAT_0097bfbc = puVar2;
        for (uVar3 = 2; uVar3 < DAT_0097bfb0; uVar3 = uVar3 + 1) {
          pBVar1 = (BAPVariable<float> *)((int)puVar2 + uVar3 * (int)(this + 4) + 4);
          *(BAPVariable<float> **)DAT_0097bfc4 = pBVar1;
          DAT_0097bfc4 = pBVar1;
        }
        pBVar1 = (BAPVariable<float> *)(puVar2 + 2);
        *(undefined4 *)DAT_0097bfc4 = 0;
      }
    }
    else {
      pBVar1 = DAT_0097bfc0 + 4;
      DAT_0097bfc0 = *(BAPVariable<float> **)DAT_0097bfc0;
    }
  }
  else {
    pBVar1 = ::operator_new((ulong)this);
  }
  return pBVar1;
}


