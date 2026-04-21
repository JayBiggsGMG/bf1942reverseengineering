// Original: getActiveNetworkableInfo
// Cleaned: getActiveNetworkableInfo
// Address: 0x08233300


/* dice::ref2::world::(anonymous namespace)::getActiveNetworkableInfo() */

undefined4 dice::ref2::world::(anonymous_namespace)::getActiveNetworkableInfo(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (io::networkableInfoManager != (int *)0x0) {
    uVar1 = (**(code **)(*io::networkableInfoManager + 0x20))(io::networkableInfoManager);
  }
  return uVar1;
}

