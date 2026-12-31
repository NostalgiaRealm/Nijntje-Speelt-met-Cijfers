
/* ==== FUN_00431a38 @ 00431a38 ==== 
 * signature: undefined __register FUN_00431a38(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00431a38-00431a89
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00431a38(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  bool bVar2;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar2 = _DAT_00484b34 == 0;
  _DAT_00484b34 = _DAT_00484b34 + -1;
  if (bVar2) {
    DAT_00484b38 = FUN_0043194c((int *)&DAT_00430ef4,'\x01',param_3);
    piVar1 = FUN_00405c18(DAT_00484b38 + 7);
    FUN_00428d28(DAT_00484b3c,piVar1);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


