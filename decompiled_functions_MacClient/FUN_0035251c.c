/*
 * Program: Battlefield 1942
 * Function: FUN_0035251c
 * Entry: 0035251c
 * Naming: address-based
 */


ulonglong FUN_0035251c(void)

{
  ulonglong uVar1;
  
  if (dice::ref2::fx::gWeatherDB == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (ulonglong)
            *(uint *)(*(int *)(dice::ref2::fx::gWeatherDB + 8) +
                     (*(int *)(dice::ref2::fx::gWeatherDB + 0x14) + -1) * 4);
  }
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


