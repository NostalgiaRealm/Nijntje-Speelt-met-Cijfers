
/* ==== FUN_00458341 @ 00458341 ==== 
 * signature: undefined __register FUN_00458341(int param_1, undefined4 * param_2)
 * body: 00458341-00458343
 */

void FUN_00458341(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined **ppuVar2;
  undefined4 *puVar3;
  undefined4 *in_FS_OFFSET;
  byte bVar4;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  bVar4 = 0;
  puStack_18 = (undefined1 *)0x45835f;
  FUN_00402e8c(param_2,0x288,0);
  ppuVar2 = &PTR_FUN_00482e40;
  puVar3 = param_2;
  for (iVar1 = 0x21; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppuVar2;
    ppuVar2 = ppuVar2 + (uint)bVar4 * -2 + 1;
    puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
  }
  param_2[0x2e] = param_2;
  puStack_18 = (undefined1 *)0x458393;
  FUN_004593d4(param_2 + 0x2e,0x3e,0x1d0);
  pcStack_1c = thunk_FUN_00403918;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  param_2[0x21] = FUN_0045822c;
  param_2[0x26] = param_1;
  param_2[0x30] = param_2 + 0x21;
  puStack_18 = &stack0xfffffffc;
  FUN_00419670(*(int **)(*(int *)(param_1 + 0x28) + 8),param_2,extraout_ECX,0,0);
  FUN_0045ab40((int)(param_2 + 0x2e),*(undefined4 *)(*(int *)(param_1 + 0x28) + 8));
  FUN_0045969c(param_2 + 0x2e,-1);
  param_2[0x3a] = 1;
  param_2[0x3b] = 1 << (*(byte *)(param_1 + 0x43) & 0x1f);
  param_2[0x42] = -(uint)(*(char *)(param_1 + 0x3c) != '\0');
  if (*(char *)(param_1 + 0x3d) != '\0') {
    param_2[0x39] = 1;
  }
  if ((*(char *)(param_1 + 0x3e) == '\x01') || (param_2[0x39] == 1)) {
    param_2[0x43] = 0xffffffff;
    param_2[0x46] = 0xec;
  }
  if (*(char *)(param_1 + 0x42) == '\x01') {
    param_2[0x40] = 1;
    param_2[0x45] = 0;
    param_2[0x44] = 1;
  }
  param_2[0x2b] = param_2[0x40];
  *(char *)(param_2 + 0x2c) = '\x01' - (param_2[0x45] == 0);
  param_2[0x2d] = param_2[0x44];
  if (*(char *)(param_1 + 0x40) != '\0') {
    iVar1 = FUN_004597e8(param_2 + 0x2e);
    if (iVar1 != 0) {
      param_2[0x49] = param_2[0x45];
      param_2[0x40] = 1;
      param_2[0x45] = 0;
      param_2[0x44] = 1;
      param_2[0x3e] = 0xffffffff;
    }
  }
  *in_FS_OFFSET = uStack_20;
  FUN_0045854a();
  return;
}


