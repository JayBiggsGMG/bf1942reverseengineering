/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<unsigned_int>::operator.new
 * Entry: 008df148
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<unsigned int>::operator new(unsigned long) */

void * __thiscall
dice::bf::ai::BAPVariable<unsigned_int>::operator_new(BAPVariable<unsigned_int> *this,ulong param_1)

{
  BAPVariable<unsigned_int> *pBVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (this == s_pool) {
    if (DAT_0097bf88 == (BAPVariable<unsigned_int> *)0x0) {
      if (DAT_0097bf80 == DAT_0097bf7c) {
        pBVar1 = (BAPVariable<unsigned_int> *)0x0;
      }
      else {
        DAT_0097bf80 = DAT_0097bf80 + 1;
        puVar2 = ::operator_new(DAT_0097bf78 * (int)(this + 4) + 4);
        DAT_0097bf88 = (BAPVariable<unsigned_int> *)((int)puVar2 + (int)this) + 8;
        *puVar2 = DAT_0097bf84;
        DAT_0097bf8c = DAT_0097bf88;
        DAT_0097bf84 = puVar2;
        for (uVar3 = 2; uVar3 < DAT_0097bf78; uVar3 = uVar3 + 1) {
          pBVar1 = (BAPVariable<unsigned_int> *)((int)puVar2 + uVar3 * (int)(this + 4) + 4);
          *(BAPVariable<unsigned_int> **)DAT_0097bf8c = pBVar1;
          DAT_0097bf8c = pBVar1;
        }
        pBVar1 = (BAPVariable<unsigned_int> *)(puVar2 + 2);
        *(undefined4 *)DAT_0097bf8c = 0;
      }
    }
    else {
      pBVar1 = DAT_0097bf88 + 4;
      DAT_0097bf88 = *(BAPVariable<unsigned_int> **)DAT_0097bf88;
    }
  }
  else {
    pBVar1 = ::operator_new((ulong)this);
  }
  return pBVar1;
}


