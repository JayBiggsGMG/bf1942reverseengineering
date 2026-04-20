/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Caps::PCDX8Caps
 * Entry: 00232a64
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Caps::PCDX8Caps(_D3DCAPS8 const&) */

void __thiscall dice::ref2::rend::PCDX8Caps::PCDX8Caps(PCDX8Caps *this,_D3DCAPS8 *param_1)

{
  undefined4 uVar1;
  _D3DCAPS8 *p_Var2;
  PCDX8Caps *pPVar3;
  _D3DCAPS8 *p_Var4;
  PCDX8Caps *pPVar5;
  longlong lVar6;
  
  lVar6 = 0x1a;
  p_Var2 = param_1 + -4;
  pPVar3 = this + -4;
  do {
    pPVar5 = pPVar3;
    p_Var4 = p_Var2;
    uVar1 = *(undefined4 *)(p_Var4 + 8);
    *(undefined4 *)(pPVar5 + 4) = *(undefined4 *)(p_Var4 + 4);
    *(undefined4 *)(pPVar5 + 8) = uVar1;
    lVar6 = lVar6 + -1;
    p_Var2 = p_Var4 + 8;
    pPVar3 = pPVar5 + 8;
  } while (lVar6 != 0);
  *(undefined4 *)(pPVar5 + 0xc) = *(undefined4 *)(p_Var4 + 0xc);
  *(undefined4 *)(this + 0xd4) = 0x1000000;
  *(undefined4 *)(this + 0xd8) = 0x1010000;
  *(undefined4 *)(this + 0xdc) = 0x60;
  return;
}


