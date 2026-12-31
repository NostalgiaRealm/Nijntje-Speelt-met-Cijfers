
/* ==== FUN_0044a740 @ 0044a740 ==== 
 * signature: undefined __register FUN_0044a740(int * param_1)
 * body: 0044a740-0044a769
 */

void FUN_0044a740(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_00403918;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_1 + 0x10))();
  *in_FS_OFFSET = uStack_20;
  FUN_0044a783();
  return;
}


