
/* ==== FUN_00402108 @ 00402108 ==== 
 * signature: uint * __register FUN_00402108(int param_1)
 * body: 00402108-00402283
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00402108(int param_1)

{
  uint *puVar1;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  
  if (DAT_004845c4 == '\0') {
    cVar2 = FUN_00401a1c();
    if (cVar2 == '\0') goto LAB_0040212d;
  }
  if (param_1 < 0x7ffffff9) {
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    if (DAT_0048404d != '\0') {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004845cc);
    }
    puVar3 = DAT_00484620;
    uVar5 = param_1 + 7U & 0xfffffffc;
    if ((int)uVar5 < 0xc) {
      uVar5 = 0xc;
    }
    if ((int)uVar5 < 0x1001) {
      uVar4 = uVar5;
      if ((int)uVar5 < 0) {
        uVar4 = uVar5 + 3;
      }
      puVar1 = *(uint **)(DAT_00484624 + -0xc + ((int)uVar4 >> 2) * 4);
      if (puVar1 != (uint *)0x0) {
        *(uint *)((int)puVar1 + uVar5) = *(uint *)((int)puVar1 + uVar5) & 0xfffffffe;
        puVar3 = (uint *)puVar1[1];
        if (puVar1 == puVar3) {
          uVar4 = uVar5;
          if ((int)uVar5 < 0) {
            uVar4 = uVar5 + 3;
          }
          *(undefined4 *)(DAT_00484624 + -0xc + ((int)uVar4 >> 2) * 4) = 0;
        }
        else {
          uVar4 = uVar5;
          if ((int)uVar5 < 0) {
            uVar4 = uVar5 + 3;
          }
          *(uint **)(DAT_00484624 + -0xc + ((int)uVar4 >> 2) * 4) = puVar3;
          uVar4 = *puVar1;
          *(uint **)(uVar4 + 4) = puVar3;
          *puVar3 = uVar4;
        }
        *puVar1 = puVar1[2] | 2;
        _DAT_004845b4 = _DAT_004845b4 + 1;
        _DAT_004845b8 = _DAT_004845b8 + (uVar5 - 4);
        FUN_00403cb0();
        puVar3 = (uint *)FUN_0040228b();
        return puVar3;
      }
    }
    if ((int)uVar5 <= DAT_0048461c) {
      DAT_0048461c = DAT_0048461c - uVar5;
      if (DAT_0048461c < 0xc) {
        uVar5 = uVar5 + DAT_0048461c;
        DAT_0048461c = 0;
      }
      DAT_00484620 = (uint *)((int)DAT_00484620 + uVar5);
      *puVar3 = uVar5 | 2;
      _DAT_004845b4 = _DAT_004845b4 + 1;
      _DAT_004845b8 = _DAT_004845b8 + (uVar5 - 4);
      FUN_00403cb0();
      puVar3 = (uint *)FUN_0040228b();
      return puVar3;
    }
    FUN_00402014(uVar5);
    puVar3 = (uint *)0x0;
    *in_FS_OFFSET = uStack_24;
    if (DAT_0048404d != '\0') {
      uStack_24 = 0x402283;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004845cc);
    }
    return puVar3;
  }
LAB_0040212d:
  puVar3 = (uint *)FUN_0040228b();
  return puVar3;
}


