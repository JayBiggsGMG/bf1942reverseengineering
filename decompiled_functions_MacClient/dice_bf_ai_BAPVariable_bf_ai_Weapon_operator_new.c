/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::operator.new
 * Entry: 008df35c
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::operator new(unsigned long) */

void * __thiscall
dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::operator_new
          (BAPVariable<dice::bf::ai::Weapon*> *this,ulong param_1)

{
  BAPVariable<dice::bf::ai::Weapon*> *pBVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (this == s_pool) {
    if (DAT_0097bfa4 == (BAPVariable<dice::bf::ai::Weapon*> *)0x0) {
      if (DAT_0097bf9c == DAT_0097bf98) {
        pBVar1 = (BAPVariable<dice::bf::ai::Weapon*> *)0x0;
      }
      else {
        DAT_0097bf9c = DAT_0097bf9c + 1;
        puVar2 = ::operator_new(DAT_0097bf94 * (int)(this + 4) + 4);
        DAT_0097bfa4 = (BAPVariable<dice::bf::ai::Weapon*> *)((int)puVar2 + (int)this) + 8;
        *puVar2 = DAT_0097bfa0;
        DAT_0097bfa8 = DAT_0097bfa4;
        DAT_0097bfa0 = puVar2;
        for (uVar3 = 2; uVar3 < DAT_0097bf94; uVar3 = uVar3 + 1) {
          pBVar1 = (BAPVariable<dice::bf::ai::Weapon*> *)((int)puVar2 + uVar3 * (int)(this + 4) + 4)
          ;
          *(BAPVariable<dice::bf::ai::Weapon*> **)DAT_0097bfa8 = pBVar1;
          DAT_0097bfa8 = pBVar1;
        }
        pBVar1 = (BAPVariable<dice::bf::ai::Weapon*> *)(puVar2 + 2);
        *(undefined4 *)DAT_0097bfa8 = 0;
      }
    }
    else {
      pBVar1 = DAT_0097bfa4 + 4;
      DAT_0097bfa4 = *(BAPVariable<dice::bf::ai::Weapon*> **)DAT_0097bfa4;
    }
  }
  else {
    pBVar1 = ::operator_new((ulong)this);
  }
  return pBVar1;
}


