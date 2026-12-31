
/* ==== FUN_00410659 @ 00410659 ==== 
 * signature: undefined __register FUN_00410659(int param_1, undefined4 param_2)
 * body: 00410659-0041065b
 */

void FUN_00410659(int param_1,undefined4 param_2)

{
  VARTYPE VVar1;
  int iVar2;
  VARIANTARG *pVVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  char in_CF;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  iVar2 = param_1 + 1;
  pVVar3 = (VARIANTARG *)CONCAT31((int3)((uint)iVar2 >> 8),((char)iVar2 + -0x46) - in_CF);
  VVar1 = (pVVar3->n1).n2.vt;
  if (VVar1 == 0) {
    FUN_00410703();
    return;
  }
  if (VVar1 == 1) {
    if (DAT_00482318 != '\0') {
      puStack_18 = (undefined1 *)0x41069c;
      FUN_0040f070(CONCAT22((short)((uint)iVar2 >> 0x10),1),
                   CONCAT22((short)((uint)param_2 >> 0x10),0x10));
    }
    FUN_00410703();
    return;
  }
  if (VVar1 == 0xb) {
    FUN_00410703();
    return;
  }
  if (VVar1 != 0x10) {
    pcStack_1c = thunk_FUN_00403918;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    uVar4 = FUN_0041020c(pVVar3);
    if (0xff < uVar4 + 0x80) {
      thunk_FUN_00402838(uVar4);
    }
    *in_FS_OFFSET = uStack_20;
    FUN_00410703();
    return;
  }
  FUN_00410703();
  return;
}


