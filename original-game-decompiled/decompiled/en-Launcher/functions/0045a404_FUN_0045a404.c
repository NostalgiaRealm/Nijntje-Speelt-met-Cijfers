
/* ==== FUN_0045a404 @ 0045a404 ==== 
 * signature: undefined __register FUN_0045a404(void)
 * body: 0045a404-0045a4ea
 */

/* WARNING: Removing unreachable block (ram,0x0045a41f) */

void FUN_0045a404(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_ESI;
  
  *(undefined4 *)(*unaff_ESI + 0x14) = 2;
  (**(code **)*unaff_ESI)();
  uVar1 = FUN_0045a528();
  puVar2 = (undefined4 *)FUN_0045a4ec();
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0045a52c();
    iVar4 = *unaff_ESI;
    *(undefined4 *)(iVar4 + 0x14) = 0x36;
    *(undefined4 *)(iVar4 + 0x18) = 0;
    (**(code **)*unaff_ESI)();
  }
  *puVar2 = FUN_004598e0;
  iVar4 = 1;
  puVar2[1] = FUN_00459a10;
  puVar2[2] = FUN_00459ab0;
  puVar2[3] = FUN_00459b84;
  puVar2[4] = FUN_00459c68;
  puVar2[5] = FUN_00459cd0;
  puVar2[6] = FUN_00459d38;
  puVar2[7] = FUN_0045a028;
  puVar2[8] = FUN_0045a16c;
  puVar2[9] = FUN_0045a2b4;
  puVar2[10] = FUN_0045a3c0;
  puVar2[0xc] = 1000000000;
  puVar2[0xb] = uVar1;
  puVar3 = puVar2 + 0xe;
  do {
    iVar4 = iVar4 + -1;
    *puVar3 = 0;
    puVar3[2] = 0;
    puVar3 = puVar3 + -1;
  } while (-1 < iVar4);
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0x54;
  unaff_ESI[1] = (int)puVar2;
  return;
}


