// Original: playerManager_list
// Cleaned: playerManager
// Address: 0x08182F30


/* dice::ref2::world::(anonymous namespace)::playerManager_list() */

_anonymous_namespace_ * __thiscall
dice::ref2::world::(anonymous_namespace)::playerManager_list(_anonymous_namespace_ *this)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = playerManager;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)this = &DAT_0871273c;
  piVar1 = (int *)(**(code **)(*piVar2 + 0x2c))(piVar2);
  piVar2 = *(int **)*piVar1;
  if (piVar2 != (int *)*piVar1) {
    do {
      (**(code **)(*(int *)piVar2[2] + 0x1c))((int *)piVar2[2]);
      std::string::append((string *)this);
      strlen("\n");
      std::string::append((char *)this,0x866489b);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*piVar1);
  }
  return this;
}

