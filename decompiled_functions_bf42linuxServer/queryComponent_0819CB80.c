// Original: queryComponent
// Cleaned: queryComponent
// Address: 0x0819CB80


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::queryComponent(unsigned int,
   unsigned int) */

int * __thiscall
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::queryComponent
          (BObject<dice::ref2::world::ICompositeObject> *this,uint param_1,uint param_2)

{
  int *piVar1;
  uint local_1c [4];
  
  if (((((param_1 == IID_IResponsePhysics) && (piVar1 = *(int **)(this + 100), piVar1 != (int *)0x0)
        ) || ((param_1 == geom::IID_IGeometry &&
              (piVar1 = *(int **)(this + 0x5c), piVar1 != (int *)0x0)))) ||
      ((param_1 == io::IID_INetworkable && (piVar1 = *(int **)(this + 0x68), piVar1 != (int *)0x0)))
      ) || ((param_1 == bf::ai::IID_IAIObject &&
            (piVar1 = *(int **)(this + 0x58), piVar1 != (int *)0x0)))) {
    if (param_2 != param_1) {
      piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,param_2,piVar1,piVar1);
    }
  }
  else {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
    ::find(local_1c);
    if (local_1c[0] == *(uint *)(this + 0xb8)) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(**(int **)(local_1c[0] + 0x14) + 8))
                                (*(int **)(local_1c[0] + 0x14),param_2,local_1c[0],local_1c[0],
                                 *(uint *)(this + 0xb8));
    }
  }
  return piVar1;
}

