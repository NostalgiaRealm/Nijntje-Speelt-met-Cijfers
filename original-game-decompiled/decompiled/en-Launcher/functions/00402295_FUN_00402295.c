
/* ==== FUN_00402295 @ 00402295 ==== 
 * signature: undefined __register FUN_00402295(int param_1)
 * body: 00402295-00402297
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402295(int param_1)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  DAT_004845c8 = 0;
  if (DAT_004845c4 == '\0') {
    cVar2 = FUN_00401a1c();
    if (cVar2 == '\0') {
      DAT_004845c8 = 8;
      FUN_00402431();
      return;
    }
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0048404d != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004845cc);
  }
  puVar5 = (uint *)(param_1 + -4);
  uVar4 = *puVar5;
  if ((uVar4 & 2) == 0) {
    DAT_004845c8 = 9;
    goto LAB_00402401;
  }
  _DAT_004845b4 = _DAT_004845b4 + -1;
  _DAT_004845b8 = _DAT_004845b8 - ((uVar4 & 0x7ffffffc) - 4);
  if ((uVar4 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + -8);
    if (((int)uVar1 < 0xc) || ((uVar1 & 0x80000003) != 0)) {
      DAT_004845c8 = 10;
      goto LAB_00402401;
    }
    puVar5 = (uint *)((int)puVar5 - uVar1);
    if (uVar1 != puVar5[2]) {
      DAT_004845c8 = 10;
      goto LAB_00402401;
    }
    uVar4 = uVar4 + uVar1;
    FUN_00401bc0((int *)puVar5);
  }
  uVar4 = uVar4 & 0x7ffffffc;
  puVar3 = (uint *)((int)puVar5 + uVar4);
  if (puVar3 == DAT_00484620) {
    DAT_00484620 = (uint *)((int)DAT_00484620 - uVar4);
    DAT_0048461c = DAT_0048461c + uVar4;
    if (0x3c00 < DAT_0048461c) {
      FUN_00401eb0();
    }
    FUN_00403cb0();
    FUN_00402431();
    return;
  }
  if ((*puVar3 & 2) == 0) {
    if (((puVar3[1] == 0) || (*puVar3 == 0)) || ((int)puVar3[2] < 0xc)) {
      DAT_004845c8 = 0xb;
      goto LAB_00402401;
    }
    uVar4 = uVar4 + puVar3[2];
    FUN_00401bc0((int *)puVar3);
  }
  else {
    if ((*puVar3 & 0x7ffffffc) < 4) {
      DAT_004845c8 = 0xb;
      goto LAB_00402401;
    }
    *puVar3 = *puVar3 | 1;
  }
  FUN_00401e28(puVar5,uVar4);
LAB_00402401:
  *in_FS_OFFSET = uStack_20;
  if (DAT_0048404d != '\0') {
    uStack_20 = 0x402429;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004845cc);
  }
  return;
}


