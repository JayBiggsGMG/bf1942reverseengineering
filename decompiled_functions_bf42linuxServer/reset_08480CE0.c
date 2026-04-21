// Original: reset
// Cleaned: reset
// Address: 0x08480CE0


/* dice::bf::ai::AIMeshLoader::reset() */

undefined4 __thiscall dice::bf::ai::AIMeshLoader::reset(AIMeshLoader *this)

{
  int *piVar1;
  int local_2c [7];
  
  local_2c[0] = *(int *)(*(int *)(this + 4) + 8);
  if (local_2c[0] != *(int *)(this + 4)) {
    do {
      piVar1 = *(int **)(local_2c[0] + 0x14);
      if (piVar1 != (int *)0x0) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0x18))(piVar1);
        operator_delete(*(void **)(local_2c[0] + 0x14));
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
    } while (local_2c[0] != *(int *)(this + 4));
  }
  return 1;
}

