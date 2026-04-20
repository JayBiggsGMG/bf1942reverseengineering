/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<__bool8>::operator.new
 * Entry: 008dff18
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<__bool8>::operator new(unsigned long) */

void * __thiscall
dice::bf::ai::BAPVariable<__bool8>::operator_new(BAPVariable<__bool8> *this,ulong param_1)

{
  BAPVariable<__bool8> *pBVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (this == s_pool) {
    if (DAT_0097c00c == (BAPVariable<__bool8> *)0x0) {
      if (DAT_0097c004 == DAT_0097c000) {
        pBVar1 = (BAPVariable<__bool8> *)0x0;
      }
      else {
        DAT_0097c004 = DAT_0097c004 + 1;
        puVar2 = ::operator_new(DAT_0097bffc * (int)(this + 4) + 4);
        DAT_0097c00c = (BAPVariable<__bool8> *)((int)puVar2 + (int)this) + 8;
        *puVar2 = DAT_0097c008;
        DAT_0097c010 = DAT_0097c00c;
        DAT_0097c008 = puVar2;
        for (uVar3 = 2; uVar3 < DAT_0097bffc; uVar3 = uVar3 + 1) {
          pBVar1 = (BAPVariable<__bool8> *)((int)puVar2 + uVar3 * (int)(this + 4) + 4);
          *(BAPVariable<__bool8> **)DAT_0097c010 = pBVar1;
          DAT_0097c010 = pBVar1;
        }
        pBVar1 = (BAPVariable<__bool8> *)(puVar2 + 2);
        *(undefined4 *)DAT_0097c010 = 0;
      }
    }
    else {
      pBVar1 = DAT_0097c00c + 4;
      DAT_0097c00c = *(BAPVariable<__bool8> **)DAT_0097c00c;
    }
  }
  else {
    pBVar1 = ::operator_new((ulong)this);
  }
  return pBVar1;
}


