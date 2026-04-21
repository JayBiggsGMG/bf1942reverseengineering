// Original: getCoords
// Cleaned: getCoords
// Address: 0x0853F1C0


/* dice::bf::ai::WPMoveToBeachLanding::getCoords(std::list<dice::ref2::Pos3,
   std::allocator<dice::ref2::Pos3> >&) const */

void __thiscall
dice::bf::ai::WPMoveToBeachLanding::getCoords(WPMoveToBeachLanding *this,list *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)**(int **)(this + 0x20);
  if (piVar3 != *(int **)(this + 0x20)) {
    do {
      iVar1 = *(int *)param_1;
      piVar2 = (int *)std::__default_alloc_template<true,0>::allocate(0x14);
      if (piVar2 != (int *)0xfffffff8) {
        piVar2[2] = piVar3[2];
        piVar2[3] = piVar3[3];
        piVar2[4] = piVar3[4];
      }
      *piVar2 = iVar1;
      piVar2[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar2;
      *(int **)(iVar1 + 4) = piVar2;
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(this + 0x20));
  }
  return;
}

