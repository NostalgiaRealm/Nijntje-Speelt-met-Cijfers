
/* ==== FUN_00402616 @ 00402616 ==== 
 * signature: undefined __register FUN_00402616(undefined4 * param_1, uint param_2)
 * body: 00402616-00402617
 */

void FUN_00402616(undefined4 *param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  if ((DAT_004845c4 == '\0') && (cVar1 = FUN_00401a1c(), cVar1 == '\0')) {
    FUN_004026d0();
    return;
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0048404d != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004845cc);
  }
  uVar2 = FUN_0040243c((int)param_1,param_2);
  if ((char)uVar2 == '\0') {
    puVar3 = FUN_00402108(param_2);
    uVar4 = (param_1[-1] & 0x7ffffffc) - 4;
    if ((int)param_2 < (int)uVar4) {
      uVar4 = param_2;
    }
    if (puVar3 != (uint *)0x0) {
      FUN_00402910(param_1,puVar3,uVar4);
      FUN_00402298((int)param_1);
    }
  }
  *in_FS_OFFSET = uStack_20;
  if (DAT_0048404d != '\0') {
    uStack_20 = 0x4026c8;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004845cc);
  }
  return;
}


