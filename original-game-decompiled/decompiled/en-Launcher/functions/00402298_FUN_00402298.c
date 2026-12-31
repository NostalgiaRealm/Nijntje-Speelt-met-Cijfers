
/* ==== FUN_00402298 @ 00402298 ==== 
 * signature: undefined4 __register FUN_00402298(int param_1)
 * body: 00402298-00402429
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00402298(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  DAT_004845c8 = 0;
  if (DAT_004845c4 == '\0') {
    cVar2 = FUN_00401a1c();
    if (cVar2 == '\0') {
      DAT_004845c8 = 8;
      uVar3 = FUN_00402431();
      return uVar3;
    }
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0048404d != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004845cc);
  }
  puVar6 = (uint *)(param_1 + -4);
  uVar5 = *puVar6;
  if ((uVar5 & 2) == 0) {
    DAT_004845c8 = 9;
    goto LAB_00402401;
  }
  _DAT_004845b4 = _DAT_004845b4 + -1;
  _DAT_004845b8 = _DAT_004845b8 - ((uVar5 & 0x7ffffffc) - 4);
  if ((uVar5 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + -8);
    if (((int)uVar1 < 0xc) || ((uVar1 & 0x80000003) != 0)) {
      DAT_004845c8 = 10;
      goto LAB_00402401;
    }
    puVar6 = (uint *)((int)puVar6 - uVar1);
    if (uVar1 != puVar6[2]) {
      DAT_004845c8 = 10;
      goto LAB_00402401;
    }
    uVar5 = uVar5 + uVar1;
    FUN_00401bc0((int *)puVar6);
  }
  uVar5 = uVar5 & 0x7ffffffc;
  puVar4 = (uint *)((int)puVar6 + uVar5);
  if (puVar4 == DAT_00484620) {
    DAT_00484620 = (uint *)((int)DAT_00484620 - uVar5);
    DAT_0048461c = DAT_0048461c + uVar5;
    if (0x3c00 < DAT_0048461c) {
      FUN_00401eb0();
    }
    FUN_00403cb0();
    uVar3 = FUN_00402431();
    return uVar3;
  }
  if ((*puVar4 & 2) == 0) {
    if (((puVar4[1] == 0) || (*puVar4 == 0)) || ((int)puVar4[2] < 0xc)) {
      DAT_004845c8 = 0xb;
      goto LAB_00402401;
    }
    uVar5 = uVar5 + puVar4[2];
    FUN_00401bc0((int *)puVar4);
  }
  else {
    if ((*puVar4 & 0x7ffffffc) < 4) {
      DAT_004845c8 = 0xb;
      goto LAB_00402401;
    }
    *puVar4 = *puVar4 | 1;
  }
  FUN_00401e28(puVar6,uVar5);
LAB_00402401:
  uVar3 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_0048404d != '\0') {
    uStack_20 = 0x402429;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004845cc);
  }
  return uVar3;
}


