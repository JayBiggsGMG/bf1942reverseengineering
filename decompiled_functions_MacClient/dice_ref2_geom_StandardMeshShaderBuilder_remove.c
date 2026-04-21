/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshShaderBuilder::remove
 * Entry: 00329d78
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshShaderBuilder::remove(dice::ref2::geom::StandardMeshShader*) */

void __thiscall
dice::ref2::geom::StandardMeshShaderBuilder::remove
          (StandardMeshShaderBuilder *this,StandardMeshShader *param_1)

{
  int *piVar1;
  int *piVar2;
  uint local_10;
  
  piVar1 = *(int **)(this + 0x1c);
  piVar2 = piVar1 + *(int *)(this + 0x20);
  while( true ) {
    if (piVar1 == piVar2) {
      return;
    }
    if ((StandardMeshShader *)*piVar1 == param_1) break;
    piVar1 = piVar1 + 1;
  }
  local_10 = (uint)local_10._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
            ((longlong)(int)this + 0x1c,piVar1,local_10);
  return;
}


