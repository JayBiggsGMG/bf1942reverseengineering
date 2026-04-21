// Original: remove
// Cleaned: remove
// Address: 0x083C4BC0


/* dice::ref2::geom::TreeMeshTemplate::remove(dice::ref2::geom::TreeMesh*) */

int __thiscall dice::ref2::geom::TreeMeshTemplate::remove(TreeMeshTemplate *this,char *__filename)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)**(undefined4 **)(this + 0x14);
  piVar3 = *(int **)(this + 0x14);
  do {
    if (piVar2 == piVar3) {
LAB_083c4bfa:
      if ((int *)*piVar3 == piVar3) {
        piVar2 = (int *)unload(this);
      }
      return (int)piVar2;
    }
    if ((char *)piVar2[2] == __filename) {
      iVar1 = *piVar2;
      piVar3 = (int *)piVar2[1];
      *(int **)(iVar1 + 4) = piVar3;
      *piVar3 = iVar1;
      piVar2 = (int *)std::__default_alloc_template<true,0>::deallocate(piVar2,0xc);
      piVar3 = *(int **)(this + 0x14);
      goto LAB_083c4bfa;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}

