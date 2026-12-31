
/* ==== FUN_004276a8 @ 004276a8 ==== 
 * signature: undefined __register FUN_004276a8(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004276a8-004276e7
 */

void FUN_004276a8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x4276c1;
  iVar1 = FUN_00403448((int *)&PTR_FUN_0041fb18,'\x01',param_3);
  pcStack_1c = thunk_FUN_00403918;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  *(undefined4 *)(iVar1 + 8) = param_2;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &stack0xfffffffc;
  FUN_004276ff();
  return;
}


