/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::applySettings
 * Entry: 0021ead0
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::applySettings() */

void __thiscall dice::mills::pc::BufferData::applySettings(BufferData *this)

{
  int iVar1;
  undefined8 uVar2;
  BufferData *pBVar3;
  BufferData *local_20;
  BufferData *local_1c [7];
  
  pBVar3 = *(BufferData **)(this + 0x60);
  do {
    while( true ) {
      if (pBVar3 == this + 0x5c) {
        return;
      }
      iVar1 = *(int *)(pBVar3 + 8);
      if (iVar1 != 1) break;
      (**(code **)(**(int **)(this + 8) + 0x44))(*(int **)(this + 8),*(undefined4 *)(this + 0x2c));
LAB_0021eb88:
      local_1c[0] = pBVar3;
      std::__list_deleter<int,std::allocator<int>>::erase(&local_20,this + 0x58,local_1c);
      pBVar3 = local_20;
    }
    if (0 < iVar1) {
      if (2 < iVar1) goto LAB_0021eb80;
      uVar2 = FUN_007a4420((double)*(float *)(this + 0x28));
      (**(code **)(**(int **)(this + 8) + 0x44))(*(int **)(this + 8),uVar2);
      goto LAB_0021eb88;
    }
    if (-1 < iVar1) {
      (**(code **)(**(int **)(this + 8) + 0x3c))(*(int **)(this + 8),*(undefined4 *)(this + 0x20));
      goto LAB_0021eb88;
    }
LAB_0021eb80:
    pBVar3 = *(BufferData **)(pBVar3 + 4);
  } while( true );
}


