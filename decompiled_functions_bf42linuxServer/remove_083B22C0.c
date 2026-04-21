// Original: remove
// Cleaned: remove
// Address: 0x083B22C0


/* dice::ref2::geom::SimpleGeomTemplate::remove(dice::ref2::geom::SimpleGeom*) */

int __thiscall
dice::ref2::geom::SimpleGeomTemplate::remove(SimpleGeomTemplate *this,char *__filename)

{
  SimpleGeomTemplate *pSVar1;
  int *piVar2;
  SimpleGeomTemplate *pSVar3;
  int iVar4;
  
  pSVar1 = (SimpleGeomTemplate *)**(undefined4 **)(this + 0x14);
  pSVar3 = this;
  while( true ) {
    if (pSVar1 == *(SimpleGeomTemplate **)(this + 0x14)) {
      return (int)pSVar3;
    }
    if (*(char **)(pSVar1 + 8) == __filename) break;
    pSVar1 = *(SimpleGeomTemplate **)pSVar1;
    pSVar3 = pSVar1;
  }
  iVar4 = *(int *)pSVar1;
  piVar2 = *(int **)(pSVar1 + 4);
  *(int **)(iVar4 + 4) = piVar2;
  *piVar2 = iVar4;
  iVar4 = std::__default_alloc_template<true,0>::deallocate(pSVar1,0xc);
  return iVar4;
}

