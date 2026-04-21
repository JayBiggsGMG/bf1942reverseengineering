/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<int>::operator.new
 * Entry: 008def6c
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<int>::operator new(unsigned long) */

void * __thiscall dice::bf::ai::BAPVariable<int>::operator_new(BAPVariable<int> *this,ulong param_1)

{
  BAPVariable<int> *pBVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (this == s_pool) {
    if (DAT_0097bf6c == (BAPVariable<int> *)0x0) {
      if (DAT_0097bf64 == DAT_0097bf60) {
        pBVar1 = (BAPVariable<int> *)0x0;
      }
      else {
        DAT_0097bf64 = DAT_0097bf64 + 1;
        puVar2 = ::operator_new(DAT_0097bf5c * (int)(this + 4) + 4);
        DAT_0097bf6c = (BAPVariable<int> *)((int)puVar2 + (int)this) + 8;
        *puVar2 = DAT_0097bf68;
        DAT_0097bf70 = DAT_0097bf6c;
        DAT_0097bf68 = puVar2;
        for (uVar3 = 2; uVar3 < DAT_0097bf5c; uVar3 = uVar3 + 1) {
          pBVar1 = (BAPVariable<int> *)((int)puVar2 + uVar3 * (int)(this + 4) + 4);
          *(BAPVariable<int> **)DAT_0097bf70 = pBVar1;
          DAT_0097bf70 = pBVar1;
        }
        pBVar1 = (BAPVariable<int> *)(puVar2 + 2);
        *(undefined4 *)DAT_0097bf70 = 0;
      }
    }
    else {
      pBVar1 = DAT_0097bf6c + 4;
      DAT_0097bf6c = *(BAPVariable<int> **)DAT_0097bf6c;
    }
  }
  else {
    pBVar1 = ::operator_new((ulong)this);
  }
  return pBVar1;
}


