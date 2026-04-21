/*
 * Program: Battlefield 1942
 * Function: FUN_007a6ce8
 * Entry: 007a6ce8
 * Naming: address-based
 */


void FUN_007a6ce8(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  int iVar5;
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [6];
  
  local_18[0] = 0;
  iVar5 = _IORegistryEntryGetParentEntry(param_1,"IOService",&local_20);
  if ((iVar5 == 0) &&
     (iVar5 = _IORegistryEntryGetParentEntry(local_20,"IOService",&local_1c), iVar5 == 0)) {
    iVar5 = _IORegistryEntryCreateCFProperties(local_1c,local_18,*(undefined4 *)PTR_DAT_00951758,0);
    if (iVar5 == 0) {
      if (local_18[0] == 0) {
        FUN_007ab02c("IORegistryEntryCreateCFProperties failed to create usbProperties.");
      }
      else {
        uVar1 = ___CFStringMakeConstantString("Transport");
        lVar2 = _CFDictionaryGetValue(param_2,uVar1);
        if (lVar2 != 0) {
          uVar1 = _CFStringGetSystemEncoding();
          iVar5 = _CFStringGetCString(lVar2,param_3 + 0x14,0x100,uVar1);
          if (iVar5 == 0) {
            FUN_007ab02c("CFStringGetCString error retrieving pDevice->transport.");
          }
        }
        uVar1 = ___CFStringMakeConstantString("VendorID");
        lVar2 = _CFDictionaryGetValue(param_2,uVar1);
        if (lVar2 == 0) {
          uVar1 = ___CFStringMakeConstantString("idVendor");
          lVar2 = _CFDictionaryGetValue(local_18[0],uVar1);
        }
        if ((int)lVar2 != 0) {
          iVar5 = _CFNumberGetValue(lVar2,10,param_3 + 0x114);
          if (iVar5 == 0) {
            FUN_007ab02c("CFNumberGetValue error retrieving pDevice->vendorID.");
          }
        }
        uVar1 = ___CFStringMakeConstantString("ProductID");
        lVar2 = _CFDictionaryGetValue(param_2,uVar1);
        if (lVar2 == 0) {
          uVar1 = ___CFStringMakeConstantString("idProduct");
          lVar2 = _CFDictionaryGetValue(local_18[0],uVar1);
        }
        if (((int)lVar2 != 0) && (iVar5 = _CFNumberGetValue(lVar2,10,param_3 + 0x118), iVar5 == 0))
        {
          FUN_007ab02c("CFNumberGetValue error retrieving pDevice->productID.");
        }
        uVar1 = ___CFStringMakeConstantString("VersionNumber");
        uVar1 = _CFDictionaryGetValue(param_2,uVar1);
        if ((int)uVar1 != 0) {
          iVar5 = _CFNumberGetValue(uVar1,10,param_3 + 0x11c);
          if (iVar5 == 0) {
            FUN_007ab02c("CFNumberGetValue error retrieving pDevice->version.");
          }
        }
        uVar1 = ___CFStringMakeConstantString("Manufacturer");
        lVar2 = _CFDictionaryGetValue(param_2,uVar1);
        if (lVar2 == 0) {
          uVar1 = ___CFStringMakeConstantString("USB Vendor Name");
          lVar2 = _CFDictionaryGetValue(local_18[0],uVar1);
        }
        if ((int)lVar2 != 0) {
          uVar1 = _CFStringGetSystemEncoding();
          iVar5 = _CFStringGetCString(lVar2,param_3 + 0x120,0x100,uVar1);
          if (iVar5 == 0) {
            FUN_007ab02c("CFStringGetCString error retrieving pDevice->manufacturer.");
          }
        }
        uVar1 = ___CFStringMakeConstantString("Product");
        lVar2 = _CFDictionaryGetValue(param_2,uVar1);
        if (lVar2 == 0) {
          uVar1 = ___CFStringMakeConstantString("USB Product Name");
          lVar2 = _CFDictionaryGetValue(local_18[0],uVar1);
        }
        if ((int)lVar2 != 0) {
          uVar1 = _CFStringGetSystemEncoding();
          iVar5 = _CFStringGetCString(lVar2,param_3 + 0x220,0x100,uVar1);
          if (iVar5 == 0) {
            FUN_007ab02c("CFStringGetCString error retrieving pDevice->product.");
          }
        }
        uVar1 = ___CFStringMakeConstantString("SerialNumber");
        lVar2 = _CFDictionaryGetValue(param_2,uVar1);
        if (lVar2 != 0) {
          uVar1 = _CFStringGetSystemEncoding();
          iVar5 = _CFStringGetCString(lVar2,param_3 + 800,0x100,uVar1);
          if (iVar5 == 0) {
            FUN_007ab02c("CFStringGetCString error retrieving pDevice->serial.");
          }
        }
        uVar1 = ___CFStringMakeConstantString("LocationID");
        lVar2 = _CFDictionaryGetValue(param_2,uVar1);
        if (lVar2 == 0) {
          uVar1 = ___CFStringMakeConstantString("locationID");
          lVar2 = _CFDictionaryGetValue(local_18[0],uVar1);
        }
        if ((int)lVar2 != 0) {
          iVar5 = _CFNumberGetValue(lVar2,10,param_3 + 0x420);
          if (iVar5 == 0) {
            FUN_007ab02c("CFNumberGetValue error retrieving pDevice->locID.");
          }
        }
        uVar1 = ___CFStringMakeConstantString("PrimaryUsagePage");
        lVar3 = _CFDictionaryGetValue(param_2,uVar1);
        lVar2 = 0;
        if (lVar3 != 0) {
          iVar5 = _CFNumberGetValue(lVar3,10,param_3 + 0x428);
          if (iVar5 == 0) {
            FUN_007ab02c("CFNumberGetValue error retrieving pDevice->usagePage.");
          }
          uVar1 = ___CFStringMakeConstantString("PrimaryUsage");
          lVar2 = _CFDictionaryGetValue(param_2,uVar1);
          if ((lVar2 != 0) && (iVar5 = _CFNumberGetValue(lVar2,10,param_3 + 0x424), iVar5 == 0)) {
            FUN_007ab02c("CFNumberGetValue error retrieving pDevice->usage.");
          }
        }
        if ((int)lVar2 == 0) {
          uVar1 = ___CFStringMakeConstantString("Elements");
          uVar1 = _CFDictionaryGetValue(param_2,uVar1);
          uVar4 = _CFArrayGetCount();
          _CFArrayApplyFunction(uVar1,0,uVar4,PTR_DAT_00950c78,0);
        }
      }
      _CFRelease(local_18[0]);
      iVar5 = _IOObjectRelease(local_1c);
      if (iVar5 != 0) {
        FUN_007ab02c("IOObjectRelease error with parent2.");
      }
      iVar5 = _IOObjectRelease(local_20);
      if (iVar5 != 0) {
        FUN_007ab02c("IOObjectRelease error with parent1.");
      }
    }
  }
  return;
}


